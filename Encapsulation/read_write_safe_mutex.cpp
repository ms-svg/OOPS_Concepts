#include <shared_mutex>
#include <string>

class Config {
private:
    std::string setting;
    mutable std::shared_mutex mtx;
public:
    std::string getSetting() const {
        std::shared_lock lock(mtx);
        return setting;
    }
    void updateSetting(const std::string& newVal) {
        std::unique_lock lock(mtx);
        if (!newVal.empty()) setting = newVal;
    }
};

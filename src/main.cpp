#include <Geode/Geode.hpp>
#include <Geode/modify/MenuLayer.hpp>

using namespace geode::prelude;

class $modify(MenuHotkeys, MenuLayer) {
    bool init() {
        if (!MenuLayer::init()) {
            return false;
        }

        this->schedule(schedule_selector(MenuHotkeys::checkHotkeys));

        return true;
    }

    void checkHotkeys(float) {
#ifdef GEODE_IS_WINDOWS

        if (GetAsyncKeyState(VK_F1) & 1) {
            auto scene = MenuLayer::scene(false);
            CCDirector::sharedDirector()->replaceScene(scene);
        }

        if (GetAsyncKeyState(VK_F2) & 1) {
            CreatorLayer::scene();
            auto scene = CreatorLayer::scene();
            CCDirector::sharedDirector()->replaceScene(scene);
        }

        if (GetAsyncKeyState(VK_F3) & 1) {
            auto scene = LevelBrowserLayer::scene(GJSearchObject::create(SearchType::MyLevels));

            CCDirector::sharedDirector()->replaceScene(scene);
        }

        if (GetAsyncKeyState(VK_F4) & 1) {
            auto scene = LevelBrowserLayer::scene(GJSearchObject::create(SearchType::Search));

            CCDirector::sharedDirector()->replaceScene(scene);
        }

#endif
    }
};
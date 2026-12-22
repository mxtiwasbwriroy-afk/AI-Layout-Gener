
#include <Geode/Geode.hpp>
#include <Geode/modify/EditorUI.hpp>

using namespace geode::prelude;

class $modify(EpicEditorUI, EditorUI) {
    bool init(LevelEditorLayer* editorLayer) {
        if (!EditorUI::init(editorLayer))
            return false;

        auto label = CCLabelBMFont::create(
            "GENERAR LAYOUT",
            "bigFont.fnt"
        );

        auto button = CCMenuItemSpriteExtra::create(
            label,
            this,
            menu_selector(EpicEditorUI::onGenerate)
        );

        auto menu = CCMenu::create();
        menu->addChild(button);
        menu->setPosition(CCPointZero);

        auto size = CCDirector::sharedDirector()->getWinSize();

        button->setPosition(
            size.width - 85,
            size.height - 45
        );

        this->addChild(menu, 1000);

        return true;
    }

    void onGenerate(CCObject*) {
        FLAlertLayer::create(
            "Epic Layout Generator",
            "¡Generador de layouts Alpha 1.0!",
            "OK"
        )->show();
    }
};

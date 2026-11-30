#include <Geode/Geode.hpp>
#include <Geode/modify/EditorUI.hpp>

using namespace geode::prelude;

class $modify(ShiftScrollEditorUI, EditorUI) {
	bool scrollWheel(float y, float x) {
		auto kb = CCDirector::get()->getKeyboardDispatcher();

		// Shift (without Ctrl, which zooms): turn vertical wheel into horizontal scroll
		if (kb->getShiftKeyPressed() && !kb->getControlKeyPressed() && x == 0.f) {
			return EditorUI::scrollWheel(0.f, -y); // flip the sign of y if it scrolls the wrong way
		}

		return EditorUI::scrollWheel(y, x);
	}
};

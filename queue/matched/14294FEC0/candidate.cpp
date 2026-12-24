// Dear ImGui's RadioButton(const char* label, int* v, int v_button) (imgui_widgets.cpp, MIT).

bool sub_000000014294F900(const char* label, bool active);   // 0x000000014294F900

// 0x000000014294FEC0
bool sub_000000014294FEC0(const char* label, int* v, int v_button)
{
    const bool pressed = sub_000000014294F900(label, *v == v_button);
    if (pressed)
        *v = v_button;
    return pressed;
}

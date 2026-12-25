// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000142953970(void*, void*, void*, void*, int, void*, void*);   // 0x0000000142953970
int sub_0000000142A0E060(void*);   // 0x0000000142A0E060
void* sub_0000000142A0EF20(void*);   // 0x0000000142A0EF20
int sub_0000000142A0F860(void*);   // 0x0000000142A0F860
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000142A0DF90
bool sub_0000000142A0DF90(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    (void)(!(nArg4 & 0x40000) || (_wassert((wchar_t const*)L"(flags & ImGuiInputTextFlags_CallbackResize) == 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_demo.cpp", 0x4BE), 0));
    void* pLocal1 = (void*)(long long)sub_0000000142A0F860(pArg2);
    void* pLocal2 = sub_0000000142A0EF20(pArg2);
    return sub_0000000142953970(pArg1, pLocal2, pLocal1, pArg3, nArg4 | 0x40000, (void*)sub_0000000142A0E060, pArg2);
}

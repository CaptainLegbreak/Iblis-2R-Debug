// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x0000000143EE9C30
int sub_0000000143EE9C30(void* pArg1, void* pArg2)
{
    int nLocal1 = sub_0000000143A6B4B0((char const*)pArg2);
    int nLocal2 = nLocal1;
    (void)(nLocal1 >= 0 && nLocal2 < 3 || (_wassert((const wchar_t*)L"qualityNum >= 0 && qualityType < ItemQualityType::MaxValue", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleBaseListPanel.cpp", 305), 0));
    if (nLocal2 > 3 || nLocal1 < 0)
        return 3;
    return nLocal2;
}

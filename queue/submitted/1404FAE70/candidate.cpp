// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Unk_14010F420_UI;

bool sub_000000014036B040();   // 0x000000014036B040
bool sub_000000014040C970(void*, void*);   // 0x000000014040C970
void sub_00000001404A9F60(Unk_14010F420_UI*, unsigned long long, bool const&);   // 0x00000001404A9F60
void sub_0000000140501E00(void*);   // 0x0000000140501E00
Unk_14010F420_UI* sub_000000014158F860();   // 0x000000014158F860
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001404FAE70
void sub_00000001404FAE70(unsigned char* pArg1)
{
    unsigned char* pLocal1 = pArg1;
    if (0)
        sub_0000000140501E00(&pLocal1);
    (void)(*pLocal1 == 151 || (_wassert((wchar_t const*)L"ptCmd->bCmd == SCMD_WEAPONSWAP", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x11D2), 0));
    if (!sub_000000014036B040())
    {
        Unk_14010F420_UI* pLocal2 = sub_000000014158F860();
        bool bLocal3 = sub_000000014040C970(pLocal2, (void*)-948060985116032494LL);
        Unk_14010F420_UI* pLocal4 = sub_000000014158F860();
        unsigned char nLocal5 = !bLocal3 ? true : false;
        sub_00000001404A9F60(pLocal4, -948060985116032494LL, *(bool const*)(&nLocal5));
    }
}

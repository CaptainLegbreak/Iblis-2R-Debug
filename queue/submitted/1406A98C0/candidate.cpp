// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Unk_14010F420_UI;

extern unsigned int g_0000000149E89D78;   // 0x0000000149E89D78
void* sub_00000001404A9F60(void*, void*, void*);   // 0x00000001404A9F60
namespace UISystem { 
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
}
int sub_0000000143701630();   // 0x0000000143701630
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001406A98C0
void* sub_00000001406A98C0()
{
    LogWrite("\"trade.cpp\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 0x43F, "TradeUI::DisableAccept, invoking accept timeout");
    g_0000000149E89D78 = sub_0000000143701630() + 0x2710;
    void* pLocal1 = UISystem::GetPropertyStore();
    unsigned char nLocal2 = 1;
    sub_00000001404A9F60(pLocal1, (void*)0x92290AB1A63553B9ULL, &nLocal2);
    void* pLocal3 = UISystem::GetPropertyStore();
    unsigned char nLocal4 = 0;
    return sub_00000001404A9F60(pLocal3, (void*)0x69D7B777A08F2E84ULL, &nLocal4);
}

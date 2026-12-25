// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Unk_14010F420_UI;

extern unsigned int g_0000000149E89D78;   // 0x0000000149E89D78
bool sub_000000014040C970(void*, void*);   // 0x000000014040C970
void sub_00000001404A9F60(Unk_14010F420_UI*, unsigned long long, bool const&);   // 0x00000001404A9F60
Unk_14010F420_UI* sub_000000014158F860();   // 0x000000014158F860
int sub_0000000143701630();   // 0x0000000143701630
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001406A9960
void sub_00000001406A9960()
{
    if (sub_0000000143701630() > g_0000000149E89D78)
    {
        Unk_14010F420_UI* pLocal1;
        if ((pLocal1 = sub_000000014158F860(), sub_000000014040C970(pLocal1, (void*)-7914783112012934215LL)))
        {
            LogWrite((char const*)"\"trade.cpp\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 0x44B, (char const*)"TradeUI::EvalDisable, allowing accept");
            Unk_14010F420_UI* pLocal2 = sub_000000014158F860();
            unsigned char nLocal3 = 0;
            sub_00000001404A9F60(pLocal2, -7914783112012934215LL, *(bool const*)(&nLocal3));
        }
        return;
    }
    Unk_14010F420_UI* pLocal4 = sub_000000014158F860();
    if (!sub_000000014040C970(pLocal4, (void*)-7914783112012934215LL))
    {
        LogWrite((char const*)"\"trade.cpp\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 0x453, (char const*)"TradeUI::EvalDisable, disabling accept");
        Unk_14010F420_UI* pLocal5 = sub_000000014158F860();
        unsigned char nLocal6 = 1;
        sub_00000001404A9F60(pLocal5, -7914783112012934215LL, *(bool const*)(&nLocal6));
    }
}

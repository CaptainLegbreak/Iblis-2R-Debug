// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Unk_14010F420_UI;

bool sub_000000014040C970(void*, void*);   // 0x000000014040C970
void* sub_00000001404A9F60(void*, void*, void*);   // 0x00000001404A9F60
void* sub_0000000140601530(int, void*, int, int, unsigned char);   // 0x0000000140601530
// iblis: differs the function keeps parameters of other sizes
class UISystem
{
public:
    static Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
};
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001406A9080
void* sub_00000001406A9080(unsigned char nArg1, unsigned char nArg2)
{
    Unk_14010F420_UI* pLocal1 = UISystem::GetPropertyStore();
    Unk_14010F420_UI* pLocal2;
    if ((sub_000000014040C970(pLocal1, (void*)0x9B5174D9DE80534) || (pLocal2 = UISystem::GetPropertyStore(), sub_000000014040C970(pLocal2, (void*)0x26DE2837DF8BADC2))) && (!nArg1 || !nArg2))
        sub_0000000140601530(3, nullptr, 0, 0, 0);
    else
    {
        Unk_14010F420_UI* pLocal3 = UISystem::GetPropertyStore();
        Unk_14010F420_UI* pLocal4;
        if (!sub_000000014040C970(pLocal3, (void*)0x9B5174D9DE80534) && nArg1 || nArg2 && !(pLocal4 = UISystem::GetPropertyStore(), sub_000000014040C970(pLocal4, (void*)0x26DE2837DF8BADC2)))
            sub_0000000140601530(1, nullptr, 0, 0, 0);
    }
    LogWrite((char const*)"\"trade.cpp\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 0x7B4, (char const*)"Setting ReadyUs %d, Setting ReadyThem %d", nArg1, nArg2);
    Unk_14010F420_UI* pLocal5 = UISystem::GetPropertyStore();
    sub_00000001404A9F60(pLocal5, (void*)0x9B5174D9DE80534, &nArg1);
    Unk_14010F420_UI* pLocal6 = UISystem::GetPropertyStore();
    return sub_00000001404A9F60(pLocal6, (void*)0x26DE2837DF8BADC2, &nArg2);
}

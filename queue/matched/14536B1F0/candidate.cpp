// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14536B1F0;
struct Object_14536B1F0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned int n10;                       // 0x10
    char _unk0x14[0x2];
    char ac16[1];                           // 0x16
};

extern char g_00000001494069A7[];   // 0x00000001494069A7
extern char g_00000001494069B3[];   // 0x00000001494069B3
extern char g_00000001494069BE[];   // 0x00000001494069BE
void sub_000000014536BA00(void*, void*, void*, void*, void*, void*, void*, void*, void*, void*);   // 0x000000014536BA00
bool sub_000000014536C170(void*);   // 0x000000014536C170
bool sub_000000014536C190(void*);   // 0x000000014536C190

// 0x000000014536B1F0
void sub_000000014536B1F0(void* pArg1, void* pArg2, Object_14536B1F0* pArg3)
{
    void* pLocal1 = g_00000001494069A7;
    if (sub_000000014536C170(pArg3))
    {
        if (pArg3->n04 == 6 && pArg3->n08 == 1)
            pLocal1 = (void*)"Windows Server 2008 R2";
        else if (pArg3->n04 == 6 && pArg3->n08 == 2)
            pLocal1 = (void*)"Windows Server 2012";
        else if (pArg3->n04 == 6 && pArg3->n08 == 3)
            pLocal1 = (void*)"Windows Server 2012 R2";
        else if (pArg3->n04 == 10 && pArg3->n08 == 0 && pArg3->n10 <= 0x3839)
            pLocal1 = (void*)"Windows Server 2016";
        else if (pArg3->n04 == 10 && pArg3->n08 == 0 && pArg3->n10 <= 0x4563)
            pLocal1 = (void*)"Windows Server 2019";
        else
            pLocal1 = (void*)"Windows Server";
    }
    else if (pArg3->n04 == 6 && pArg3->n08 == 1)
        pLocal1 = (void*)"Windows 7";
    else if (pArg3->n04 == 6 && pArg3->n08 == 2)
        pLocal1 = (void*)"Windows 8";
    else if (pArg3->n04 == 6 && pArg3->n08 == 3)
        pLocal1 = (void*)"Windows 8.1";
    else if (pArg3->n04 == 6 && pArg3->n08 == 4)
        pLocal1 = (void*)"Windows 10 Beta";
    else if (pArg3->n04 == 10 && pArg3->n08 == 0)
        pLocal1 = (void*)"Windows 10";
    else
        pLocal1 = (void*)"Windows";
    void* pLocal2 = sub_000000014536C190(pArg3) ? (void*)" (wine emulation)" : g_00000001494069B3;
    void* pLocal3 = &pArg3->n10;
    void* pLocal4 = &pArg3->n08;
    void* pLocal5 = &pArg3->n04;
    void* pLocal6 = !pArg3->ac16[0] ? g_00000001494069BE : (void*)" ";
    sub_000000014536BA00(pArg1, pArg2, (void*)"{} {}{}({}.{}.{}){}", &pLocal1, pArg3->ac16, &pLocal6, pLocal5, pLocal4, pLocal3, &pLocal2);
}

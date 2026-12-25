// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14394BC70;
struct Object_14394BC70
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};

extern char g_000000014834F2F0[];   // 0x000000014834F2F0
void* sub_00000001437D56A0(void*);   // 0x00000001437D56A0
void* sub_000000014385DB50(void*, void*);   // 0x000000014385DB50
void* sub_000000014385E610(void*, void*);   // 0x000000014385E610

// 0x000000014394BC70
void* sub_000000014394BC70(Object_14394BC70* pArg1, void* pArg2, void* pArg3)
{
    sub_000000014385DB50(pArg1, pArg2);
    pArg1->p00 = g_000000014834F2F0;
    pArg1->n10 = (int)pArg3;
    pArg1->p18 = nullptr;
    pArg1->p20 = nullptr;
    void* pLocal1 = sub_00000001437D56A0(pArg3);
    pArg1->p18 = pLocal1;
    void* pLocal2 = sub_00000001437D56A0((void*)((unsigned long long)(long long)sub_000000014385E610(pArg3, (void*)3) / 2));
    pArg1->p20 = pLocal2;
    return pArg1;
}

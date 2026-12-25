// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437C9270;
struct Object_1437C9270_1;
struct Object_1437C9270_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
};
struct Object_1437C9270
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
};

bool sub_00000001437CA4F0(void*, void*);   // 0x00000001437CA4F0

// 0x00000001437C9270
unsigned char sub_00000001437C9270(Object_1437C9270* pArg1, Object_1437C9270_1* pArg2)
{
    if (pArg1->n18 != pArg2->n18)
        return 0;
    if (!sub_00000001437CA4F0(pArg1->p00, pArg2->p00))
        return 0;
    if (!sub_00000001437CA4F0(pArg1->p08, pArg2->p08))
        return 0;
    if (!sub_00000001437CA4F0(pArg1->p10, pArg2->p10))
        return 0;
    if (!sub_00000001437CA4F0(pArg1->p20, pArg2->p20))
        return 0;
    if (!sub_00000001437CA4F0(pArg1->p28, pArg2->p28))
        return 0;
    if (!sub_00000001437CA4F0(pArg1->p30, pArg2->p30))
        return 0;
    return 1;
}

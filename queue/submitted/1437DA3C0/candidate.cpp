// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437DA3C0;
struct Object_1437DA3C0_1;
struct sub_000000014033A950_Object;
struct Object_1437DA3C0_1
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0x6];
    void* p08;                              // 0x08
    Object_1437DA3C0_1* p10;                // 0x10
};
struct Object_1437DA3C0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    Object_1437DA3C0_1* p08;                // 0x08
    int n10;                                // 0x10
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_00000001437D95F0();   // 0x00000001437D95F0
void* sub_00000001437E1C10();   // 0x00000001437E1C10

// 0x00000001437DA3C0
void* sub_00000001437DA3C0(int nArg1)
{
    Object_1437DA3C0* pLocal1 = (Object_1437DA3C0*)sub_00000001437E1C10();
    void* pLocal2;
    sub_0000000140339D20(&pLocal2, &pLocal1->n00);
    if (pLocal1->n10 == 0)
    {
        pLocal1->n10 = 1;
        sub_00000001437D95F0();
    }
    unsigned short nLocal3 = (unsigned short)((unsigned int)nArg1 >> 16 & 0xFFF);
    void* pLocal4 = nullptr;
    Object_1437DA3C0_1* pLocal5 = pLocal1->p08;
    while (pLocal5 && pLocal5->n00 != nLocal3)
    {
        pLocal5 = pLocal5->p10;
    }
    if (pLocal5)
        pLocal4 = pLocal5->p08;
    void* pLocal6 = pLocal4;
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
    return pLocal6;
}

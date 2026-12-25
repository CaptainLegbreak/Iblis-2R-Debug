// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_1432303E0)(void*, void*, int, void*, void*, void*);
struct Object_1432303E0;
struct Object_1432303E0_1;
struct Object_1432303E0_2;
struct Object_1432303E0_3;
struct Object_1432303E0_3
{
    char _unk0x00[0x8];
    Fn_1432303E0 p08;                       // 0x08
};
struct Object_1432303E0_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1432303E0_1
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
    char _unk0x24[0x4AC];
    unsigned char n4D0;                     // 0x4D0
    char _unk0x4D1[0xC0F];
    Object_1432303E0_3* p10E0;              // 0x10E0
};
struct Object_1432303E0
{
    char _unk0x00[0x98];
    void* p98;                              // 0x98
    char _unk0xA0[0x308];
    Object_1432303E0_1* p3A8;               // 0x3A8
};

void sub_0000000143230380(void*, int);   // 0x0000000143230380

// 0x00000001432303E0
int sub_00000001432303E0(Object_1432303E0** pArg1, void* pArg2)
{
    Object_1432303E0* pLocal1 = *pArg1;
    void* pLocal2 = pLocal1->p98;
    Object_1432303E0_1* pLocal3 = pLocal1->p3A8;
    Object_1432303E0_2* pLocal4 = (Object_1432303E0_2*)(&pLocal3->n4D0);
    Object_1432303E0_3* pLocal5 = pLocal3->p10E0;
    pArg2 = pArg2;
    if (!pLocal4->p08)
        return 163;
    return pLocal5->p08(pLocal2, pArg1, pLocal3->n20, (void*)sub_0000000143230380, nullptr, pLocal1);
}

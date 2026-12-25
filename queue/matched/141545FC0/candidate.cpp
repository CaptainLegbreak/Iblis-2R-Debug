// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141545FC0;
struct Object_141545FC0_1;
struct Object_143035010;
struct Object_141545FC0_1
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};
struct Object_141545FC0
{
    void* p00;                              // 0x00
    char _unk0x08[0x278];
    unsigned char n280;                     // 0x280
    char _unk0x281[0x17];
    float f298;                             // 0x298
    char _unk0x29C[0xC];
    void* p2A8;                             // 0x2A8
    char _unk0x2B0[0x73];
    unsigned char n323;                     // 0x323
    unsigned char n324;                     // 0x324
};

void* sub_0000000141545E60(void*);   // 0x0000000141545E60
void* sub_0000000141545F10(void*);   // 0x0000000141545F10
void sub_00000001417D51B0(void*, void*, void*);   // 0x00000001417D51B0
void sub_0000000142F686B0(void*);   // 0x0000000142F686B0
void sub_0000000143035010(Object_143035010*, int);   // 0x0000000143035010

// 0x0000000141545FC0
void sub_0000000141545FC0(Object_141545FC0* pArg1, Object_141545FC0_1* pArg2)
{
    pArg1->f298 = 0.1f;
    sub_00000001417D51B0(pArg1->p00, pArg2->p28, &pArg1->n280);
    Object_143035010* pLocal1 = (Object_143035010*)sub_0000000141545E60(pArg1);
    if (pLocal1)
    {
        if (pArg1->n323)
            sub_0000000143035010(pLocal1, 1);
        else
            sub_0000000143035010(pLocal1, 0x80000000);
    }
    Object_143035010* pLocal2 = (Object_143035010*)sub_0000000141545F10(pArg1);
    if (pLocal2)
    {
        if (pArg1->n324)
            sub_0000000143035010(pLocal2, 1);
        else
            sub_0000000143035010(pLocal2, 0x80000000);
    }
    sub_0000000142F686B0(pArg1->p2A8);
}

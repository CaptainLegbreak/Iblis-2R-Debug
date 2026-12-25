// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E71EC0;
struct Object_143E71EC0_1;
struct sub_000000014033A950_Object;
struct Object_143E71EC0_1
{
    char _unk0x00[0x40];
};
struct Object_143E71EC0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x217];
    void* p220;                             // 0x220
    void* p228;                             // 0x228
    unsigned char n230;                     // 0x230
    char _unk0x231[0x7];
    unsigned char n238;                     // 0x238
};
struct sub_000000014033A950_Object
{
    void* _unk0x00[2];
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_0000000140507370(void*);   // 0x0000000140507370
void* sub_0000000143E7C3C0(void*);   // 0x0000000143E7C3C0
void* sub_0000000143E7D2D0(void*);   // 0x0000000143E7D2D0

// 0x0000000143E71EC0
void sub_0000000143E71EC0(Object_143E71EC0* pArg1)
{
    sub_000000014033A950_Object tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->n230);
    pArg1->p220 = nullptr;
    pArg1->p228 = nullptr;
    pArg1->n238 = 0;
    void* pLocal2 = &pArg1->n08;
    Object_143E71EC0_1* pLocal3 = (Object_143E71EC0_1*)sub_0000000143E7C3C0(pLocal2);
    for (Object_143E71EC0_1* pLocal4 = (Object_143E71EC0_1*)sub_0000000143E7D2D0(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_143E71EC0_1* pLocal5 = pLocal3;
        sub_0000000140507370(pLocal5);
    }
    sub_000000014033A950(&tLocal1);
}

// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404CA6D0;
struct Object_143E71DD0;
struct sub_000000014033A950_Object;
struct Object_143E71DD0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x257];
    void* p260;                             // 0x260
    void* p268;                             // 0x268
    unsigned char n270;                     // 0x270
    char _unk0x271[0x7];
    unsigned char n278;                     // 0x278
};
struct sub_000000014033A950_Object
{
    void* _unk0x00[2];
};
struct Object_1404CA6D0
{
    char _unk0x00[0x48];
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_00000001404CA6D0(Object_1404CA6D0*);   // 0x00000001404CA6D0
void* sub_0000000143E7C3A0(void*);   // 0x0000000143E7C3A0
void* sub_0000000143E7D2B0(void*);   // 0x0000000143E7D2B0

// 0x0000000143E71DD0
void sub_0000000143E71DD0(Object_143E71DD0* pArg1)
{
    sub_000000014033A950_Object tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->n270);
    pArg1->p260 = nullptr;
    pArg1->p268 = nullptr;
    pArg1->n278 = 0;
    void* pLocal2 = &pArg1->n08;
    Object_1404CA6D0* pLocal3 = (Object_1404CA6D0*)sub_0000000143E7C3A0(pLocal2);
    for (Object_1404CA6D0* pLocal4 = (Object_1404CA6D0*)sub_0000000143E7D2B0(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_1404CA6D0* pLocal5 = pLocal3;
        sub_00000001404CA6D0(pLocal5);
    }
    sub_000000014033A950(&tLocal1);
}

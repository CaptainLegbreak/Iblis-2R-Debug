// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451E5940;
struct Object_1451E5940_1;
struct Object_1451E5940_2;
struct Object_1451E5940_2
{
    char _unk0x00[0x28];
};
struct Object_1451E5940_1
{
    void* _unk0x00[7];
};
struct Object_1451E5940
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_000000014939E020[];   // 0x000000014939E020
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void sub_0000000140386DF0(void*);   // 0x0000000140386DF0
void* sub_0000000140F7EAB0(void*);   // 0x0000000140F7EAB0
void* sub_00000001451E6690(void*, void*);   // 0x00000001451E6690
void* sub_00000001451E8CE0(void*);   // 0x00000001451E8CE0
void* sub_00000001451E8D20(void*);   // 0x00000001451E8D20
void* sub_00000001451E9DC0(void*, void*);   // 0x00000001451E9DC0
void sub_00000001451EB780(void*, void*, void*, void*);   // 0x00000001451EB780

// 0x00000001451E5940
void* sub_00000001451E5940(Object_1451E5940* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_000000014939E020;
    void* pLocal1 = sub_0000000140335550((void*)200, &pArg1->n10);
    Object_1451E5940_1 tLocal2;
    Object_1451E5940_1* pLocal3 = &tLocal2;
    Object_1451E5940_2 tLocal4;
    sub_00000001451E6690(&tLocal4, sub_00000001451E9DC0(pLocal3, sub_00000001451E8D20(pArg4)));
    void* pLocal5 = sub_00000001451E8CE0(pArg3);
    void* pLocal6 = *(void**)sub_0000000140F7EAB0(pArg2);
    sub_00000001451EB780(pLocal1, pLocal6, pLocal5, &tLocal4);
    sub_0000000140386DF0(&tLocal4);
    return pArg1;
}

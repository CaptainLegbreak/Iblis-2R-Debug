// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FDEC10;
struct Object_142FDEC10_1;
struct Object_142FDEC10_1
{
    void* _unk0x00[2];
};
struct Object_142FDEC10
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};

extern float g_0000000149A65E98;   // 0x0000000149A65E98
void* sub_0000000140534A50(void*, float, void*);   // 0x0000000140534A50
void* sub_0000000141A36D90(void*, float, float, float);   // 0x0000000141A36D90

// 0x0000000142FDEC10
void* sub_0000000142FDEC10(void* pArg1, void* pArg2)
{
    Object_142FDEC10 tLocal1;
    Object_142FDEC10_1 tLocal2;
    tLocal1 = *(Object_142FDEC10*)sub_0000000140534A50(&tLocal2, g_0000000149A65E98, pArg2);
    sub_0000000141A36D90(pArg1, tLocal1.f00, tLocal1.f04, tLocal1.f08);
    return pArg1;
}

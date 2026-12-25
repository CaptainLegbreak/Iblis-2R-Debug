// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_142CC12B0)(void*, void*, float, int);
struct Object_142CC12B0;
struct Object_142CC12B0_1;
struct Object_142CC12B0_2;
struct Object_142CC12B0_2
{
    char _unk0x00[0xC];
};
struct Object_142CC12B0_1
{
    void* _unk0x00[3];
};
struct Object_142CC12B0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140352160(void*);   // 0x0000000140352160
void* sub_0000000142C0E410(void*);   // 0x0000000142C0E410
void* sub_0000000142C0E470(void*);   // 0x0000000142C0E470
void* sub_0000000142CC2C50(void*);   // 0x0000000142CC2C50

// 0x0000000142CC12B0
void* sub_0000000142CC12B0(Object_142CC12B0* pArg1, Object_142CC12B0_2* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Fn_142CC12B0 pLocal1 = *(Fn_142CC12B0*)sub_0000000142CC2C50(&pArg1->n08);
    int nLocal2 = *(int*)sub_0000000140352160(pArg5);
    float fLocal3 = *(float*)sub_0000000142C0E410(pArg4);
    void* pLocal4 = *(void**)sub_0000000142C0E470(pArg3);
    void* pLocal5 = pLocal4;
    void* pLocal6 = pLocal5;
    Object_142CC12B0_1 tLocal7;
    *pArg2 = *(Object_142CC12B0_2*)pLocal1(&tLocal7, pLocal6, fLocal3, nLocal2);
    return pArg2;
}

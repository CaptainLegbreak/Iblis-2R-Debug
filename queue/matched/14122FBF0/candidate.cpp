// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14122FBF0;
struct Object_14122FBF0
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_00000001413D1C00(void*);   // 0x00000001413D1C00
void* sub_00000001413F5AF0(void*, void*);   // 0x00000001413F5AF0

// 0x000000014122FBF0
void* sub_000000014122FBF0(Object_14122FBF0* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n48;
    float fLocal2 = 0.0f;
    sub_00000001413F5AF0(pLocal1, &fLocal2);
    sub_0000000141079F10(pArg1, nArg2);
    return sub_00000001413D1C00(&pArg1->n48);
}

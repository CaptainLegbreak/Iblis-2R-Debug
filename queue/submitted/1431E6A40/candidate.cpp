// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431E6A40;
struct Object_1431E6A40_1;
struct Object_1431E6A40_2;
struct Object_1431E6A40
{
    void* p00;                          // 0x00
};
struct Object_1431E6A40_1
{
    char _unk0x00[0x28];
    float f28;                          // 0x28
};
struct Object_1431E6A40_2
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};

void* sub_00000001431E69C0(void*, void*);   // 0x00000001431E69C0

// 0x00000001431E6A40
void* sub_00000001431E6A40(Object_1431E6A40_1* pArg1, Object_1431E6A40_2* pArg2, void* pArg3)
{
    void* pLocal1 = ((Object_1431E6A40*)sub_00000001431E69C0(pArg1, pArg3))->p00;
    float fLocal2 = (float)(short)(*(unsigned short*)((char*)&pLocal1 + 0)) / 32767.0f * pArg1->f28;
    float fLocal3 = (float)(short)(*(unsigned short*)((char*)&pLocal1 + 2)) / 32767.0f * pArg1->f28;
    float fLocal4 = (float)(short)(*(unsigned short*)((char*)&pLocal1 + 4)) / 32767.0f * pArg1->f28;
    pArg2->f00 = fLocal2;
    pArg2->f04 = fLocal3;
    pArg2->f08 = fLocal4;
    return pArg2;
}

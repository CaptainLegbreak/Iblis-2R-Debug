// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142B94DC0;
struct Object_142B88060;
struct Object_142B88060_1;
struct Object_142B88060
{
    char _unk0x00[0x1383B8];
    float f1383B8;                      // at 0x1383B8
    char _unk0x1383BC[0x21C];
    unsigned char n1385D8;              // at 0x1385D8
    char _unk0x1385D9[0x6];
    unsigned char n1385DF;              // at 0x1385DF
};
struct Object_142B88060_1
{
    float f00;                          // 0x00
};

void* sub_0000000140539080(void*, void*, void*);   // 0x0000000140539080
void sub_0000000142B94DC0(Object_142B94DC0*);   // 0x0000000142B94DC0
bool sub_0000000142CC5AF0(void*);   // 0x0000000142CC5AF0

// 0x0000000142B88060
void sub_0000000142B88060(Object_142B88060* pArg1, int nArg2)
{
    if (sub_0000000142CC5AF0(pArg1) || !pArg1->n1385D8)
    {
        return;
    }
    float fLocal1 = 120.0f;
    float fLocal2 = 0.100000001f;
    pArg1->f1383B8 += (float)nArg2 / 120.0f * 0.100000001f;
    float fLocal3 = !pArg1->n1385DF ? 4.0f : 2.25f;
    float fLocal4 = 1.0f;
    pArg1->f1383B8 = ((Object_142B88060_1*)sub_0000000140539080(&pArg1->f1383B8, &fLocal4, &fLocal3))->f00;
    sub_0000000142B94DC0((Object_142B94DC0*)pArg1);
}

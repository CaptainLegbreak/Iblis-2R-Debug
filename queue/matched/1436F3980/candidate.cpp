// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436F3980;
struct Object_1436F3980_1;
struct Object_1436F3980_2;
struct Object_1436F3980
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1436F3980_1
{
    char _unk0x00[0x6C];
    int n6C;                            // 0x6C
    int n70;                            // 0x70
    unsigned char n74;                  // 0x74
    char _unk0x75[0x3];
    unsigned char n78;                  // 0x78
};
struct Object_1436F3980_2
{
    float f00;                          // 0x00
};

float sub_0000000140421070(float);   // 0x0000000140421070
void* sub_0000000140539080(void*, void*, void*);   // 0x0000000140539080
void* sub_00000001436F34F0(void*);   // 0x00000001436F34F0
void* sub_00000001436FE890(void*);   // 0x00000001436FE890
// iblis: differs the result is used here

// 0x00000001436F3980
unsigned char sub_00000001436F3980(void* pArg1, Object_1436F3980* pArg2, int nArg3)
{
    Object_1436F3980_1* pLocal1 = (Object_1436F3980_1*)sub_00000001436F34F0(sub_00000001436FE890(pArg1));
    unsigned char nLocal2 = 0;
    if (pArg2->n00 < pLocal1->n6C)
    {
        pArg2->n00 = pLocal1->n6C;
        nLocal2 = 1;
    }
    if (pArg2->n04 < pLocal1->n70)
    {
        pArg2->n04 = pLocal1->n70;
        nLocal2 = 1;
    }
    float fLocal3 = (float)pArg2->n00 / (float)pArg2->n04;
    float fLocal4 = ((Object_1436F3980_2*)sub_0000000140539080(&fLocal3, &pLocal1->n74, &pLocal1->n78))->f00;
    float fLocal5 = 0.00100000005f;
    if (0.00100000005f >= sub_0000000140421070(fLocal3 - fLocal4))
    {
        return (unsigned char)nLocal2;
    }
    switch (nArg3)
    {
    case 0:
        if (fLocal3 > fLocal4)
        {
            pArg2->n00 = (int)((float)pArg2->n04 * fLocal4);
        }
        else
        {
            pArg2->n04 = (int)((float)pArg2->n00 / fLocal4);
        }
        break;
    case 2:
        pArg2->n00 = (int)((float)pArg2->n04 * fLocal4);
        break;
    case 1:
        pArg2->n04 = (int)((float)pArg2->n00 / fLocal4);
    }
    return 1;
}

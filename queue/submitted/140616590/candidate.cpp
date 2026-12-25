// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DynamicPathStrc;
struct Object_140616340_7;
struct UNIT;
struct Object_140616590;
struct Object_140616590_1;
struct Object_140616590
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_140616590_1
{
    char _unk0x00[0xA0];
    int nA0;                            // 0xA0
};

extern unsigned char g_0000000149947545;   // 0x0000000149947545
int sub_000000014049AE50(UNIT*, int, int);   // 0x000000014049AE50
void sub_0000000140616340(void*, void*, Object_140616340_7*);   // 0x0000000140616340
int sub_00000001409E86B0(D2DynamicPathStrc*);   // 0x00000001409E86B0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0

// 0x0000000140616590
unsigned char sub_0000000140616590(void* pArg1, void* pArg2, int nArg3, unsigned short nArg4, unsigned short nArg5)
{
    unsigned char nLocal1 = 0;
    if (g_0000000149947545 && nArg3)
    {
        Object_140616590 tLocal2;
        tLocal2.n00 = nArg4;
        tLocal2.n02 = nArg5;
        sub_0000000140616340(pArg1, pArg2, (Object_140616340_7*)(&tLocal2));
        Object_140616590_1* pLocal3 = (Object_140616590_1*)sub_00000001409F41F0((UNIT*)pArg1);
        int nLocal4 = sub_00000001409E86B0((D2DynamicPathStrc*)pLocal3);
        nLocal1 = sub_000000014049AE50((UNIT*)pArg1, tLocal2.n00, tLocal2.n02) ? true : false;
        if (!nLocal1 && pLocal3->nA0 != nLocal4)
        {
            pLocal3->nA0 = nLocal4;
        }
    }
    if (!nLocal1)
    {
        nLocal1 = sub_000000014049AE50((UNIT*)pArg1, nArg4, nArg5) ? true : false;
    }
    return (unsigned char)nLocal1;
}

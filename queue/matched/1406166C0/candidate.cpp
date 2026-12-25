// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct Object_1406166C0;
struct UNIT;
struct Object_1406166C0
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};
struct D2DynamicPathStrc
{
    char _unk0x00[0xA0];
    int nA0;                                // 0xA0
};

extern unsigned char g_0000000149947545;   // 0x0000000149947545
int sub_000000014049AEE0(void*, int, int);   // 0x000000014049AEE0
void sub_0000000140616340(void*, void*, void*);   // 0x0000000140616340
int sub_00000001409E86B0(D2DynamicPathStrc*);   // 0x00000001409E86B0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0

// 0x00000001406166C0
bool sub_00000001406166C0(UNIT* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5)
{
    bool bLocal1 = false;
    if (g_0000000149947545 && nArg3 != 0)
    {
        Object_1406166C0 tLocal2;
        tLocal2.n00 = 0;
        tLocal2.n02 = 0;
        sub_0000000140616340(pArg1, pArg2, &tLocal2);
        D2DynamicPathStrc* pLocal3 = sub_00000001409F41F0(pArg1);
        int nLocal4 = sub_00000001409E86B0(pLocal3);
        bLocal1 = sub_000000014049AEE0(pArg1, nArg4, nArg5) ? true : false;
        if (!bLocal1 && pLocal3->nA0 != nLocal4)
            pLocal3->nA0 = nLocal4;
    }
    if (!bLocal1)
        bLocal1 = sub_000000014049AEE0(pArg1, nArg4, nArg5) ? true : false;
    return bLocal1;
}

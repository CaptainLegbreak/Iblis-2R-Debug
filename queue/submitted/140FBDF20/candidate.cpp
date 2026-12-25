// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ButtonWidgetStrc;
struct Object_140FBDF20;
struct Object_140FBDF20_1;
struct Object_1415DAAE0;
struct sub_00000001415FBD30_Object;
struct Object_140FBDF20_1
{
    char _unk0x00[0x122];
    short n122;                             // 0x122
    unsigned char n124;                     // 0x124
};
struct Object_140FBDF20
{
    char _unk0x00[0x38C];
    int n38C;                               // 0x38C
    char _unk0x390[0x98];
    D2ButtonWidgetStrc* p428;               // 0x428
};

void* sub_0000000140F53D60();   // 0x0000000140F53D60
void sub_00000001415DAAE0(Object_1415DAAE0*);   // 0x00000001415DAAE0
void sub_00000001415DAB10(D2ButtonWidgetStrc*);   // 0x00000001415DAB10
void sub_00000001415FBDC0(sub_00000001415FBD30_Object*, unsigned char);   // 0x00000001415FBDC0
bool sub_0000000143C5DCC0(unsigned short, int, unsigned char);   // 0x0000000143C5DCC0

// 0x0000000140FBDF20
void sub_0000000140FBDF20(Object_140FBDF20* pArg1, unsigned char nArg2)
{
    if (pArg1->p428)
    {
        Object_140FBDF20_1* pLocal1 = (Object_140FBDF20_1*)sub_0000000140F53D60();
        bool bLocal2 = pLocal1 && sub_0000000143C5DCC0(pLocal1->n122, pArg1->n38C, pLocal1->n124);
        if (bLocal2)
        {
            sub_00000001415DAB10(pArg1->p428);
            D2ButtonWidgetStrc* pLocal3 = pArg1->p428;
            sub_00000001415FBDC0((sub_00000001415FBD30_Object*)pLocal3, nArg2);
            return;
        }
        sub_00000001415DAAE0((Object_1415DAAE0*)pArg1->p428);
        D2ButtonWidgetStrc* pLocal4 = pArg1->p428;
        sub_00000001415FBDC0((sub_00000001415FBD30_Object*)pLocal4, 0);
    }
}

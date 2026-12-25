// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ButtonWidgetStrc;
struct Object_1415DAAE0;
struct Object_14401A280;
struct Object_14401A280_1;
struct sub_00000001415FBD30_Object;
struct Object_14401A280_1
{
    char _unk0x00[0x180];
    int n180;                               // 0x180
    char _unk0x184[0x64];
    D2ButtonWidgetStrc* p1E8;               // 0x1E8
};
struct Object_14401A280
{
    char _unk0x00[0x122];
    short n122;                             // 0x122
    unsigned char n124;                     // 0x124
};

void* sub_0000000140F53D60();   // 0x0000000140F53D60
void sub_00000001415DAAE0(Object_1415DAAE0*);   // 0x00000001415DAAE0
void sub_00000001415DAB10(D2ButtonWidgetStrc*);   // 0x00000001415DAB10
void sub_00000001415FBDC0(sub_00000001415FBD30_Object*, unsigned char);   // 0x00000001415FBDC0
bool sub_0000000143C5DCC0(unsigned short, int, unsigned char);   // 0x0000000143C5DCC0

// 0x000000014401A280
void sub_000000014401A280(Object_14401A280_1* pArg1, unsigned char nArg2)
{
    Object_14401A280* pLocal1 = (Object_14401A280*)sub_0000000140F53D60();
    if (pArg1->p1E8 && pLocal1)
    {
        if (sub_0000000143C5DCC0(pLocal1->n122, pArg1->n180, pLocal1->n124))
        {
            sub_00000001415DAB10(pArg1->p1E8);
            D2ButtonWidgetStrc* pLocal2 = pArg1->p1E8;
            sub_00000001415FBDC0((sub_00000001415FBD30_Object*)pLocal2, nArg2);
            return;
        }
        sub_00000001415DAAE0((Object_1415DAAE0*)pArg1->p1E8);
        D2ButtonWidgetStrc* pLocal3 = pArg1->p1E8;
        sub_00000001415FBDC0((sub_00000001415FBD30_Object*)pLocal3, 0);
    }
}

// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct D2ButtonWidgetStrc;
struct D2Record1403C3FE0Strc;
struct LootFilterString;
struct Object_140476C20;
struct Object_14072C2D0;
struct Object_1415DAAE0;
struct Object_143F3BF50;
struct sub_0000000140384160_Arg;
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct Object_143F3BF50
{
    char _unk0x00[0x2A8];
    void* p2A8;                             // 0x2A8
    unsigned char n2B0;                     // 0x2B0
    char _unk0x2B1[0x2F];
    Object_1415DAAE0* p2E0;                 // 0x2E0
};
struct LootFilterString
{
    char _unk0x00[0x28];
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_140476C20
{
    char _unk0x00[0x40];
};

extern char g_00000001489C2F73[];   // 0x00000001489C2F73
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void* sub_0000000140476C20(Object_140476C20*);   // 0x0000000140476C20
void sub_0000000140477470(void*);   // 0x0000000140477470
void** sub_0000000140479AF0(D2Record1403C3FE0Strc*);   // 0x0000000140479AF0
bool sub_00000001406F3B50(void*, void*);   // 0x00000001406F3B50
void* sub_000000014072C2D0(Object_14072C2D0*, void*);   // 0x000000014072C2D0
void* sub_0000000140F44630(sub_0000000140384160_Arg);   // 0x0000000140F44630
// iblis: differs the caller makes a copy of the object: it is passed by value
void sub_00000001415DAAE0(Object_1415DAAE0*);   // 0x00000001415DAAE0
void sub_00000001415DAB10(D2ButtonWidgetStrc*);   // 0x00000001415DAB10
void* sub_0000000143FAB160(void*, void*);   // 0x0000000143FAB160

// 0x0000000143F3BF50
void sub_0000000143F3BF50(Object_143F3BF50* pArg1)
{
    if (sub_00000001403975D0(&pArg1->n2B0))
    {
        sub_00000001415DAAE0(pArg1->p2E0);
        Object_1415DAAE0* pLocal1 = pArg1->p2E0;
        Buffer tLocal2;
        unsigned char nLocal3;
        sub_00000001403353E0(&tLocal2, (void const*)g_00000001489C2F73, (unsigned long long)sub_0000000140335370(&nLocal3));
        sub_000000014072C2D0((Object_14072C2D0*)pLocal1, &tLocal2);
        FreeBuffer(tLocal2);
        return;
    }
    Object_140476C20 tLocal4;
    sub_0000000140476C20(&tLocal4);
    LootFilterString tLocal5;
    InlineString16(&tLocal5);
    bool bLocal6 = sub_00000001406F3B50(&pArg1->n2B0, &tLocal4);
    if (!bLocal6)
        sub_0000000140387B90(&tLocal5, sub_0000000140F44630(sub_0000000140384160_Arg((void*)"LootFilterInvalidJsonTooltip")));
    else
    {
        void* pLocal7 = sub_0000000140479AF0((D2Record1403C3FE0Strc*)(&tLocal4));
        void* pLocal8 = pArg1->p2A8;
        if (sub_0000000143FAB160(pLocal8, pLocal7))
        {
            sub_00000001404109E0(&tLocal5, sub_0000000140F44630(sub_0000000140384160_Arg((void*)"LootFilterProfileNameDuplicate")), sub_000000014033DC20(pLocal7));
            bLocal6 = false;
        }
    }
    if (bLocal6)
        sub_00000001415DAB10((D2ButtonWidgetStrc*)pArg1->p2E0);
    else
    {
        Object_1415DAAE0* pLocal9 = pArg1->p2E0;
        sub_000000014072C2D0((Object_14072C2D0*)pLocal9, &tLocal5);
        sub_00000001415DAAE0(pArg1->p2E0);
    }
    FreeBuffer(*(Buffer*)(&tLocal5));
    sub_0000000140477470(&tLocal4);
}

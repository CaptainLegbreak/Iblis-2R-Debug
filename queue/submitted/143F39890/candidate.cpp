// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct D2ButtonWidgetStrc;
struct Object_14072C2D0;
struct Object_1415DAAE0;
struct Object_143F39890;
struct Object_143F39890_1;
struct Object_143F39890_2;
struct Object_143F39890_2
{
    void* _unk0x00[2];
};
struct Object_143F39890_1
{
    char _unk0x00[0x30];
};
struct Object_143F39890
{
    char _unk0x00[0x2A8];
    void* p2A8;                             // 0x2A8
    char _unk0x2B0[0x8];
    void* p2B8;                             // 0x2B8
    D2ButtonWidgetStrc* p2C0;               // 0x2C0
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void sub_00000001403A6F00(void*);   // 0x00000001403A6F00
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void* sub_0000000140641A30(void*, void*);   // 0x0000000140641A30
void sub_00000001406436F0(void*, void*);   // 0x00000001406436F0
bool sub_00000001406B9A50(void*);   // 0x00000001406B9A50
void* sub_00000001406BAC60(void*);   // 0x00000001406BAC60
void* sub_000000014072C2D0(Object_14072C2D0*, void*);   // 0x000000014072C2D0
void* sub_00000001408F4AF0(void*);   // 0x00000001408F4AF0
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
void sub_00000001415DAAE0(Object_1415DAAE0*);   // 0x00000001415DAAE0
void sub_00000001415DAB10(D2ButtonWidgetStrc*);   // 0x00000001415DAB10
void* sub_0000000143FAB160(void*, void*);   // 0x0000000143FAB160

// 0x0000000143F39890
void sub_0000000143F39890(Object_143F39890* pArg1)
{
    void* pLocal1 = sub_00000001408F4AF0(pArg1->p2B8);
    Object_143F39890_1 tLocal2;
    sub_0000000140641A30(&tLocal2, pLocal1);
    void* pLocal3;
    if (!sub_00000001406B9A50(&tLocal2) && (pLocal3 = pArg1->p2A8, sub_0000000143FAB160(pLocal3, pLocal1)))
    {
        Buffer tLocal4;
        InlineString16(&tLocal4);
        void* pLocal5 = sub_000000014033DC20(pLocal1);
        Object_143F39890_2 tLocal6;
        Object_143F39890_2* pLocal7 = &tLocal6;
        void* pLocal8 = sub_0000000140F44630(sub_0000000140384160(pLocal7, (void*)"LootFilterProfileNameDuplicate"));
        sub_00000001404109E0(&tLocal4, pLocal8, pLocal5);
        sub_00000001406436F0(&tLocal2, &tLocal4);
        FreeBuffer(tLocal4);
    }
    if (!sub_00000001406B9A50(&tLocal2))
        sub_00000001415DAB10(pArg1->p2C0);
    else
    {
        sub_00000001415DAAE0((Object_1415DAAE0*)pArg1->p2C0);
        D2ButtonWidgetStrc* pLocal9 = pArg1->p2C0;
        void* pLocal10 = sub_00000001406BAC60(&tLocal2);
        sub_000000014072C2D0((Object_14072C2D0*)pLocal9, pLocal10);
    }
    sub_00000001403A6F00(&tLocal2);
}

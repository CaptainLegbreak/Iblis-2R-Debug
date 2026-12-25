// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIWidgetStrc;
struct Object_14158FB40_Arg2;
struct Object_1415E69A0;
struct Object_1415E69A0_1;
struct TipWidget_140603F60;
struct Object_14158FB40_Arg2
{
    char _unk0x00[0x10];
};
struct Object_1415E69A0_1
{
    void* _unk0x00[2];
};
struct Object_1415E69A0
{
    void* _unk0x00[2];
};
struct TipWidget_140603F60
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x27];
    unsigned char nB0;                      // 0xB0
};

extern char g_0000000145FA682E[];   // 0x0000000145FA682E
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
void sub_000000014158FB40(void*, Object_14158FB40_Arg2, void*, void*);   // 0x000000014158FB40
void Draw(void*);   // 0x00000001415B0380
bool sub_00000001415E72B0(void*);   // 0x00000001415E72B0
bool sub_00000001415E72F0(D2UIWidgetStrc*);   // 0x00000001415E72F0

// 0x00000001415E69A0
void sub_00000001415E69A0(TipWidget_140603F60* pArg1)
{
    if (sub_00000001415E72B0(pArg1) || sub_00000001415E72F0((D2UIWidgetStrc*)pArg1))
    {
        Object_1415E69A0 tLocal1;
        Object_1415E69A0_1 tLocal2;
        tLocal2 = *(Object_1415E69A0_1*)sub_000000014069E3F0(pArg1, &tLocal1);
        void* pLocal3 = sub_000000014033DC20(&pArg1->n88);
        sub_000000014158FB40(pLocal3, *(Object_14158FB40_Arg2*)(&tLocal2), &pArg1->nB0, g_0000000145FA682E);
    }
    Draw(pArg1);
}

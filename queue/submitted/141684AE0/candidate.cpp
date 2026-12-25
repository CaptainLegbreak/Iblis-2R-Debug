struct D2UIWidgetStrc;
struct TipWidget_140603F60
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x27];
    unsigned char nB0;                      // 0xB0
};
struct Object_14158FB40_Arg2
{
    void* p00;
    void* p08;
};
struct Object_141684AE0
{
    char _unk0x00[0x570];
    unsigned char n570;                     // 0x570
    char _unk0x571[0x37];
    unsigned char n5A8;                     // 0x5A8
};

extern char g_0000000145FBB516[];   // 0x0000000145FBB516
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140699950(void*);   // 0x0000000140699950
void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
void* sub_00000001414188C0(void*, void*, void*);   // 0x00000001414188C0
void* sub_0000000141418950(void*);   // 0x0000000141418950
void sub_000000014158FB40(void*, Object_14158FB40_Arg2, void*, void*);   // 0x000000014158FB40
// iblis: differs the original passes this 16-byte record by value in memory, so the source uses the value type
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void sub_00000001415E69A0(TipWidget_140603F60*);   // 0x00000001415E69A0
bool sub_00000001415E72B0(void*);   // 0x00000001415E72B0
bool sub_00000001415E72F0(D2UIWidgetStrc*);   // 0x00000001415E72F0

namespace ListItemWidget
{
// 0x0000000141684AE0
void* Draw_141684AE0(Object_141684AE0* pArg1)
{
    unsigned char nLocal1;
    sub_00000001414188C0(&nLocal1, (void*)"ListItemWidget::Draw", sub_0000000140699950(pArg1));
    if ((sub_00000001415E72B0(pArg1) || sub_00000001415E72F0((D2UIWidgetStrc*)pArg1)) && !sub_00000001403975D0(&pArg1->n570))
    {
        Object_14158FB40_Arg2 tLocal2;
        Object_14158FB40_Arg2 tLocal3;
        tLocal3 = *(Object_14158FB40_Arg2*)sub_000000014069E3F0(pArg1, &tLocal2);
        void* pLocal4 = c_str(&pArg1->n570);
        sub_000000014158FB40(pLocal4, tLocal3, &pArg1->n5A8, g_0000000145FBB516);
    }
    sub_00000001415E69A0((TipWidget_140603F60*)pArg1);
    return sub_0000000141418950(&nLocal1);
}
}

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2UIWidgetStrc;
struct Object_140384160;
struct Object_14069E520;
struct Object_1407BC9C0;
struct Object_1408AF210;
struct Object_1416D5F80_4;
struct Owner_00000001413418C0;
struct Object_143F8CA30;
struct Object_143F8CA30_1;
struct Object_143F8CA30;
struct Object_143F8CA30_3;
struct Object_143F8CA30_4;
struct Object_143F8CA30_5;
struct Object_143F8CA30_6;
struct Object_143F8CA30_7;
struct Object_143F8CA30;
struct Object_143F8CA30_9;
struct Object_143F8CA30;
struct Object_143F8CA30
{
    long long _unk0x00[2];
};
struct Object_143F8CA30_1
{
    long long _unk0x00[1];
};
struct Object_143F8CA30_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143F8CA30_4
{
    void* p00;                          // 0x00
    long long a08[2];
};
struct Object_143F8CA30_5
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
};
struct Object_143F8CA30_6
{
    long long _unk0x00[2];
};
struct Object_143F8CA30_7
{
    long long _unk0x00[2];
};
struct Object_143F8CA30_9
{
    long long _unk0x00[2];
};

extern char g_00000001489D36CE[];   // 0x00000001489D36CE
extern char g_00000001489D36CF[];   // 0x00000001489D36CF
extern char g_000000014ABD0140[];   // 0x000000014ABD0140
// iblis: differs only its bytes are used here
bool sub_0000000140336790();   // 0x0000000140336790
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
void* sub_000000014069E520(Object_14069E520*);   // 0x000000014069E520
void* sub_000000014072BA60(void*, void*);   // 0x000000014072BA60
void* sub_000000014072BAA0(void*, void*);   // 0x000000014072BAA0
void* sub_000000014074AE70(void*, void*);   // 0x000000014074AE70
void* sub_00000001407A4320(void*, void*);   // 0x00000001407A4320
void* sub_00000001407BC9C0(Object_1407BC9C0*, int);   // 0x00000001407BC9C0
int sub_00000001408AF210(Object_1408AF210*);   // 0x00000001408AF210
void* StrGetStringByKey(void*);   // 0x0000000140F44630
void sub_000000014158FB40(void*, void*, void*, void*);   // 0x000000014158FB40
// iblis: differs structs passed by value are written the way the compiler passes them
namespace Widget { 
void Update_1415B02A0(Owner_00000001413418C0*);   // 0x00000001415B02A0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
}
bool sub_00000001415E72B0(void*);   // 0x00000001415E72B0
bool sub_00000001415E72F0(D2UIWidgetStrc*);   // 0x00000001415E72F0
void* sub_00000001416D5F80(Object_1416D5F80_4*, int, int);   // 0x00000001416D5F80
void sub_0000000143F8D7B0(void*);   // 0x0000000143F8D7B0
void* sub_0000000143F8F700(void*, int);   // 0x0000000143F8F700

struct Frame_143F8CA30_1
{
    void* pLocal16;
    int nLocal3;
    void* pLocal1;
    void* pLocal12;
    void* pLocal2;
    void* pLocal14;
    void* pLocal15;
    void* pLocal9;
    void* pLocal11;
    void* pLocal19;
    void* pLocal21;
    Object_143F8CA30_5 tLocal8;
    Object_143F8CA30 tLocal18;
    Object_143F8CA30 tLocal22;
    Object_143F8CA30_1 tLocal4;
    Object_143F8CA30_4 tLocal7;
    Object_143F8CA30_6 tLocal10;
    Object_143F8CA30_7 tLocal17;
    Object_143F8CA30_9 tLocal20;
    Object_143F8CA30 tLocal5;
};

// 0x0000000143F8CA30
void sub_0000000143F8CA30(void* pArg1)
{
    Frame_143F8CA30_1 tFrame1;
    tFrame1.pLocal1 = sub_000000014072BA60(pArg1, (void*)"CancelButton");
    if (tFrame1.pLocal1)
    {
        tFrame1.pLocal2 = sub_0000000143F8F700(tFrame1.pLocal1, 0);
        if (tFrame1.pLocal2)
        {
            tFrame1.nLocal3 = sub_00000001415E72B0(tFrame1.pLocal1) ? 3 : 0;
            tFrame1.tLocal5 = *(Object_143F8CA30*)sub_00000001416D5F80((Object_1416D5F80_4*)(&tFrame1.tLocal4), tFrame1.nLocal3, 5);
            *(Object_143F8CA30*)(&((Object_143F8CA30_3*)sub_000000014069E520((Object_14069E520*)tFrame1.pLocal2))->n08) = tFrame1.tLocal5;
        }
    }
    if (sub_0000000140336790())
    {
        sub_0000000143F8D7B0(pArg1);
    }
    void* pLocal6 = sub_000000014072BAA0(pArg1, (void*)"YourGoldTooltipWidget");
    if (pLocal6 && (sub_00000001415E72B0(pLocal6) || sub_00000001415E72F0((D2UIWidgetStrc*)pLocal6)))
    {
        *(Object_143F8CA30*)(&tFrame1.tLocal8) = *(Object_143F8CA30*)sub_000000014069E3F0(pLocal6, &tFrame1.tLocal7.a08);
        tFrame1.pLocal9 = &tFrame1.tLocal10;
        tFrame1.pLocal11 = StrGetStringByKey(from_c_str((Object_140384160*)tFrame1.pLocal9, (void*)"HireMenuPanelYourGoldIconTooltip"));
        *(Object_143F8CA30*)(&tFrame1.tLocal8.n18) = *(Object_143F8CA30*)(&tFrame1.tLocal8);
        sub_000000014158FB40(tFrame1.pLocal11, &tFrame1.tLocal8.n18, g_000000014ABD0140, g_00000001489D36CE);
    }
    tFrame1.pLocal12 = sub_00000001407A4320(pArg1, (void*)"ListContainer");
    if (tFrame1.pLocal12)
    {
        int nLocal13 = 0;
        for (; nLocal13 < sub_00000001408AF210((Object_1408AF210*)tFrame1.pLocal12); ++nLocal13)
        {
            tFrame1.pLocal14 = sub_00000001407BC9C0((Object_1407BC9C0*)tFrame1.pLocal12, nLocal13);
            if (tFrame1.pLocal14)
            {
                tFrame1.pLocal15 = sub_000000014074AE70(tFrame1.pLocal14, (void*)"CostContainer");
                if (tFrame1.pLocal15)
                {
                    tFrame1.pLocal16 = sub_000000014072BAA0(tFrame1.pLocal15, (void*)"GoldCostTooltipWidget");
                    if (tFrame1.pLocal16 && (sub_00000001415E72B0(tFrame1.pLocal16) || sub_00000001415E72F0((D2UIWidgetStrc*)tFrame1.pLocal16)))
                    {
                        tFrame1.tLocal18 = *(Object_143F8CA30*)sub_000000014069E3F0(tFrame1.pLocal16, &tFrame1.tLocal17);
                        tFrame1.pLocal19 = &tFrame1.tLocal20;
                        tFrame1.pLocal21 = StrGetStringByKey(from_c_str((Object_140384160*)tFrame1.pLocal19, (void*)"HireMenuPanelMercenaryGoldCostTooltip"));
                        tFrame1.tLocal22 = tFrame1.tLocal18;
                        sub_000000014158FB40(tFrame1.pLocal21, &tFrame1.tLocal22, g_000000014ABD0140, g_00000001489D36CF);
                        break;
                    }
                }
            }
        }
    }
    Widget::Update_1415B02A0((Owner_00000001413418C0*)pArg1);
}

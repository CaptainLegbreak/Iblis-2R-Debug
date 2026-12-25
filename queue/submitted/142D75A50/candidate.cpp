// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_14033A3B0;
struct Object_14049AC60;
struct Object_14101ABE0;
struct Object_14106F570;
struct Object_142D8A200;
struct Object_142D9B4E0;
struct Object_142D9B4E0_2;
struct Object_142D75A50;
struct Object_142D75A50_1;
struct Object_142D75A50_2;
struct Object_142D75A50_3;
struct Object_142D75A50_4;
struct Object_142D75A50_5;
struct Object_142D75A50_6;
struct Object_142D75A50_7;
struct Object_142D75A50
{
    void* _unk0x00[2];
};
struct Object_142D75A50_1
{
    long long _unk0x00[1];
};
struct Object_142D75A50_2
{
    void* _unk0x00[2];
};
struct Object_142D75A50_3
{
    void* _unk0x00[2];
};
struct alignas(8) Object_142D75A50_4
{
    long long _unk0x00[33];
};
struct Object_142D75A50_5
{
    void* _unk0x00[2];
};
struct Object_142D75A50_6
{
    void* _unk0x00[2];
};
struct Object_142D75A50_7
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

struct Class_142D8F470
{
    void* operator=(void*);   // 0x0000000142D8F470
    void* _unk0x00[1];
};
extern unsigned char g_00000001479D0D27;   // 0x00000001479D0D27
extern char g_00000001479D60A0[];   // 0x00000001479D60A0
extern char g_00000001479D60C8[];   // 0x00000001479D60C8
extern char g_00000001479D60F0[];   // 0x00000001479D60F0
extern char g_000000014B01C8B0[];   // 0x000000014B01C8B0
extern char g_000000014B01C8F0[];   // 0x000000014B01C8F0
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_00000001403AAEF0(void*);   // 0x00000001403AAEF0
void sub_000000014049AC60(Object_14049AC60*);   // 0x000000014049AC60
void* sub_000000014101ABE0(Object_14101ABE0*, void*, unsigned char);   // 0x000000014101ABE0
bool sub_000000014106F570(Object_14106F570*);   // 0x000000014106F570
void* sub_0000000142D8A200(Object_142D8A200*, Object_142D8A200*, void*);   // 0x0000000142D8A200
void* sub_0000000142D8AAA0(void*);   // 0x0000000142D8AAA0
void sub_0000000142D8C1D0(void*, void*);   // 0x0000000142D8C1D0
void sub_0000000142D8E0E0(void*);   // 0x0000000142D8E0E0
void sub_0000000142D8ED70(void*);   // 0x0000000142D8ED70
bool sub_0000000142D8FBA0(void*);   // 0x0000000142D8FBA0
bool sub_0000000142D92850(void*);   // 0x0000000142D92850
void* sub_0000000142D99630(void*);   // 0x0000000142D99630
bool sub_0000000142D9A040(void*);   // 0x0000000142D9A040
void* sub_0000000142D9A260(void*);   // 0x0000000142D9A260
void* sub_0000000142D9B4E0(Object_142D9B4E0_2*, Object_142D9B4E0*);   // 0x0000000142D9B4E0
void* sub_0000000142D9BBF0(void*);   // 0x0000000142D9BBF0
void sub_000000014378FC10();   // 0x000000014378FC10

namespace TextureData { void Block(void* pArg1); }
// 0x0000000142D75A50
void TextureData::Block(void* pArg1)
{
    Object_142D75A50 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_00000001479D60A0, 1);
    while ((E8)sub_000000014106F570((Object_14106F570*)pArg1) == E8())
    {
        Object_142D75A50_1 tLocal2;
        sub_0000000142D8E0E0(&tLocal2);
        if (!sub_0000000142D9A040(g_000000014B01C8B0))
        {
            Object_142D75A50_2 tLocal3;
            sub_000000014101ABE0((Object_14101ABE0*)(&tLocal3), g_000000014B01C8F0, g_00000001479D0D27);
            Object_142D75A50_3 tLocal4;
            ZoneScoped((Object_14033A3B0*)(&tLocal4), g_00000001479D60C8, 1);
            sub_000000014049AC60((Object_14049AC60*)(&tLocal3));
            sub_000000014033AAB0(&tLocal4);
            if (!sub_0000000142D9A040(g_000000014B01C8B0))
            {
                ((Class_142D8F470*)(&tLocal2))->operator=(sub_0000000142D8AAA0(sub_0000000142D9BBF0(g_000000014B01C8B0)));
                sub_0000000142D9B4E0((Object_142D9B4E0_2*)g_000000014B01C8B0, (Object_142D9B4E0*)sub_0000000142D99630(g_000000014B01C8B0));
            }
            sub_00000001403AAEF0(&tLocal3);
        }
        Object_142D75A50_4 tLocal5;
        if (sub_0000000142D8FBA0(&tLocal5))
        {
            sub_0000000142D92850(&tLocal5);
        }
        sub_000000014378FC10();
        sub_0000000142D8ED70(&tLocal2);
    }
    Object_142D75A50_5 tLocal6;
    sub_000000014101ABE0((Object_14101ABE0*)(&tLocal6), g_000000014B01C8F0, g_00000001479D0D27);
    Object_142D75A50_6 tLocal7;
    ZoneScoped((Object_14033A3B0*)(&tLocal7), g_00000001479D60F0, 1);
    sub_000000014049AC60((Object_14049AC60*)(&tLocal6));
    sub_000000014033AAB0(&tLocal7);
    void* pLocal8;
    sub_0000000142D8C1D0(&pLocal8, pArg1);
    void* pLocal9 = pLocal8;
    void* pLocal10 = pLocal9;
    void* pLocal11 = sub_0000000142D9A260(g_000000014B01C8B0);
    void* pLocal12 = sub_0000000142D99630(g_000000014B01C8B0);
    Object_142D75A50_7* pLocal13 = (Object_142D75A50_7*)sub_0000000142D8A200((Object_142D8A200*)pLocal12, (Object_142D8A200*)pLocal11, pLocal10);
    while (pLocal13 != sub_0000000142D9A260(g_000000014B01C8B0))
    {
        sub_0000000142D92850(&pLocal13->n08);
        pLocal13 = (Object_142D75A50_7*)sub_0000000142D9B4E0((Object_142D9B4E0_2*)g_000000014B01C8B0, (Object_142D9B4E0*)pLocal13);
        void* pLocal14 = pLocal8;
        void* pLocal15 = sub_0000000142D9A260(g_000000014B01C8B0);
        pLocal13 = (Object_142D75A50_7*)sub_0000000142D8A200((Object_142D8A200*)pLocal13, (Object_142D8A200*)pLocal15, pLocal14);
    }
    sub_00000001403AAEF0(&tLocal6);
    sub_000000014033AAB0(&tLocal1);
}

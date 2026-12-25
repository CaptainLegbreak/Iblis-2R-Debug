// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1403C0D90;
struct Object_1403C4690;
struct Object_144A4ED90;
struct Object_144ABE670;
struct Object_144ABE810;
struct Object_144A46B50;
struct Object_144A46B50_1;
struct Object_144A46B50_2;
struct Object_144A46B50_3;
struct Object_144A46B50_4;
struct Object_144A46B50_5;
struct Object_144A46B50_6;
struct Object_144A46B50_7;
struct Object_144A46B50_8;
struct Object_144A46B50_9;
struct Object_144A46B50_10;
struct Object_144A46B50_11;
struct Object_144A46B50_Base1 { void* _bytes[2]; };
struct Object_144A46B50_Base2 { void* _first; };
struct Object_144A46B50 : Object_144A46B50_Base1, Object_144A46B50_Base2
{
    char _unk0x18[0x88];
};
struct Object_144A46B50_1
{
    long long _unk0x00[5];
};
struct Object_144A46B50_2
{
    long long _unk0x00[5];
};
struct Object_144A46B50_3
{
    long long _unk0x00[5];
};
struct Object_144A46B50_4
{
    long long _unk0x00[5];
};
struct Object_144A46B50_5
{
    long long _unk0x00[7];
};
struct Object_144A46B50_6
{
    long long _unk0x00[38];
};
struct Object_144A46B50_7
{
    void* _unk0x00[2];
};
struct Object_144A46B50_8
{
    void* _unk0x00[2];
};
struct Object_144A46B50_9
{
    long long _unk0x00[5];
};
struct Object_144A46B50_10
{
    void* _unk0x00[2];
};
struct Object_144A46B50_11
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

extern char g_000000014904A2EC[];   // 0x000000014904A2EC
extern char g_000000014904A2F0[];   // 0x000000014904A2F0
extern char g_000000014904A2F4[];   // 0x000000014904A2F4
extern int g_000000014904A524;   // 0x000000014904A524
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_00000001403BECE0(void*, int, int);   // 0x00000001403BECE0
void sub_00000001403C0D90(Object_1403C0D90*);   // 0x00000001403C0D90
void* sub_00000001403C4690(Object_1403C4690*, void*);   // 0x00000001403C4690
void* sub_0000000144A2FC10(void*, void*);   // 0x0000000144A2FC10
void* sub_0000000144A31500(void*, void*, void*);   // 0x0000000144A31500
void* sub_0000000144A376D0(...);   // 0x0000000144A376D0
void* sub_0000000144A49550(void*, void*);   // 0x0000000144A49550
void* sub_0000000144A495D0(void*, void*);   // 0x0000000144A495D0
void* sub_0000000144A49C40(void*, void*, void*);   // 0x0000000144A49C40
void* sub_0000000144A49CC0(void*, void*, void*);   // 0x0000000144A49CC0
void sub_0000000144A4C7A0(void*, void*, void*);   // 0x0000000144A4C7A0
void* sub_0000000144A4ED90(Object_144A4ED90**, int, void*);   // 0x0000000144A4ED90
void* sub_0000000144A51670(void*, void*);   // 0x0000000144A51670
bool sub_0000000144A51AD0(void*, void*, void*);   // 0x0000000144A51AD0
bool sub_0000000144AADDC0(void*, void*);   // 0x0000000144AADDC0
int sub_0000000144ABE0D0(void*);   // 0x0000000144ABE0D0
int sub_0000000144ABE580(int);   // 0x0000000144ABE580
void* sub_0000000144ABE670(Object_144ABE670*, int, void*, int, void*, int);   // 0x0000000144ABE670
void sub_0000000144ABE810(Object_144ABE810*);   // 0x0000000144ABE810
int sub_0000000144AC1CC0();   // 0x0000000144AC1CC0
bool sub_0000000144AF5A30(void*, void*, int);   // 0x0000000144AF5A30
void sub_0000000144E66AD0(void*);   // 0x0000000144E66AD0
void sub_0000000144E66B30(void*);   // 0x0000000144E66B30
bool sub_0000000145691300(void*, void*);   // 0x0000000145691300

// 0x0000000144A46B50
void sub_0000000144A46B50(Object_144A46B50_11* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    Object_144A46B50 tLocal1;
    sub_00000001403BECE0(&tLocal1, 24, 1);
    if (!sub_0000000144AADDC0(pArg2, &(Object_144A46B50_Base2&)tLocal1))
    {
        sub_0000000144A4C7A0(pArg3, g_000000014904A2F4, pArg2);
        sub_00000001403C0D90((Object_1403C0D90*)(&tLocal1));
        return;
    }
    Object_144A46B50_1 tLocal3;
    void* pLocal2 = sub_000000014033EFC0(sub_00000001403C4690((Object_1403C4690*)(&tLocal1), &tLocal3));
    Object_144A46B50_2 tLocal5;
    void* pLocal4 = c_str(sub_00000001403C4690((Object_1403C4690*)(&tLocal1), &tLocal5));
    bool nLocal6 = !sub_0000000144A51AD0(pArg2, pLocal4, pLocal2);
    FreeBuffer(*(Buffer*)(&tLocal5));
    FreeBuffer(*(Buffer*)(&tLocal3));
    if (nLocal6)
    {
        sub_0000000144A4C7A0(pArg3, g_000000014904A2F4, pArg2);
        sub_00000001403C0D90((Object_1403C0D90*)(&tLocal1));
        return;
    }
    Object_144A46B50_3 tLocal7;
    InlineString16(&tLocal7);
    if (!sub_0000000144A4ED90((Object_144A4ED90**)(&tLocal1), g_000000014904A524, &tLocal7))
    {
        Object_144A46B50_4 tLocal8;
        String_000000014005D040(&tLocal7, sub_00000001403C4690((Object_1403C4690*)(&tLocal1), &tLocal8));
        FreeBuffer(*(Buffer*)(&tLocal8));
    }
    Object_144A46B50_5 tLocal9;
    sub_0000000144E66AD0(&tLocal9);
    if (!sub_0000000145691300(&tLocal9, &tLocal7))
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144A376D0(0)) <= 4 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 4 && sub_0000000144AC1CC0())
            {
                void* pLocal10 = sub_0000000144A376D0(0);
                int nLocal11 = sub_0000000144AC1CC0();
                Object_144A46B50_6 tLocal12;
                sub_0000000144ABE670((Object_144ABE670*)(&tLocal12), nLocal11, pLocal10, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\service\\profanity\\profanity_filter.cpp", 98);
                Object_144A46B50_7 tLocal14;
                void* pLocal13 = sub_0000000144A495D0(&tLocal12, sub_0000000144A49CC0(&tLocal14, (void*)"event", (void*)"Error parsing profanity filter data."));
                Object_144A46B50_9 tLocal17;
                Object_144A46B50_8 tLocal16;
                void* pLocal15 = sub_0000000144A49C40(&tLocal16, (void*)"url", sub_0000000144A51670(&tLocal17, pArg2));
                void* pLocal18 = sub_0000000144A49550(pLocal13, pLocal15);
                Object_144A46B50_10 tLocal20;
                void* pLocal19 = sub_0000000144A31500(&tLocal20, (void*)"locale", &nArg4);
                sub_0000000144A2FC10(pLocal18, pLocal19);
                FreeBuffer(*(Buffer*)(&tLocal17));
                sub_0000000144ABE810((Object_144ABE810*)(&tLocal12));
            }
        } while (false);
        sub_0000000144A4C7A0(pArg3, g_000000014904A2F0, pArg2);
        sub_0000000144E66B30(&tLocal9);
        FreeBuffer(*(Buffer*)(&tLocal7));
        sub_00000001403C0D90((Object_1403C0D90*)(&tLocal1));
        return;
    }
    void* pLocal21 = &pArg1->n20;
    if (!sub_0000000144AF5A30(pLocal21, &tLocal9, nArg4))
    {
        sub_0000000144A4C7A0(pArg3, g_000000014904A2F0, pArg2);
        sub_0000000144E66B30(&tLocal9);
        FreeBuffer(*(Buffer*)(&tLocal7));
        sub_00000001403C0D90((Object_1403C0D90*)(&tLocal1));
        return;
    }
    sub_0000000144A4C7A0(pArg3, g_000000014904A2EC, pArg2);
    sub_0000000144E66B30(&tLocal9);
    FreeBuffer(*(Buffer*)(&tLocal7));
    sub_00000001403C0D90((Object_1403C0D90*)(&tLocal1));
}

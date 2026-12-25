// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384160;
struct Object_14038FF10;
struct Object_1407447A0;
struct Object_1415B8DB0_1;
struct Object_1415D8460_1;
struct Object_143F80370;
struct Object_143F80370_1;
struct Object_143F80370_2;
struct Object_143F80370_3;
struct Object_143F80370_4;
struct Object_143F80370_5;
struct Object_143F80370
{
    void* _unk0x00[2];
};
struct Object_143F80370_1
{
    void* _unk0x00[2];
};
struct Object_143F80370_2
{
    void* _unk0x00[2];
};
struct Object_143F80370_3
{
    void* _unk0x00[2];
};
struct Object_143F80370_4
{
    void* _unk0x00[2];
};
struct Object_143F80370_5
{
    void* _unk0x00[2];
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
extern char g_00000001489CFEE2[];   // 0x00000001489CFEE2
void* sub_0000000140366750(void*, void*);   // 0x0000000140366750
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
void* sub_00000001407447A0(Object_1407447A0*);   // 0x00000001407447A0
void sub_00000001415B8DB0(Object_1415B8DB0_1*, float);   // 0x00000001415B8DB0
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
void* sub_0000000143F814C0(void*);   // 0x0000000143F814C0
void* sub_0000000143F814F0(void*);   // 0x0000000143F814F0
float sub_0000000143F81CD0(void*);   // 0x0000000143F81CD0

// 0x0000000143F80370
void sub_0000000143F80370(void* pArg1)
{
    void* pLocal1 = sub_0000000143F814C0((void*)"CharacterStatsPanel");
    void* pLocal2 = sub_0000000143F814F0((void*)"HirelingInventoryPanel");
    void* pLocal3 = sub_00000001406994F0(pArg1, (void*)"CharacterName");
    void* pLocal4 = sub_00000001406994F0(pArg1, (void*)"FullClassInfo");
    void* pLocal5 = sub_00000001406994F0(pArg1, (void*)"CombinedXP");
    void* pLocal6 = sub_0000000140366750(pArg1, (void*)"XpProgress");
    if (pLocal3 && pLocal4 && pLocal5 && pLocal6)
    {
        if (pLocal1 && sub_000000014038FF10((Object_14038FF10*)pLocal1))
        {
            void* pLocal7 = sub_00000001406994F0(pLocal1, (void*)"CharacterName");
            if (pLocal7)
            {
                void* pLocal8 = sub_00000001407447A0((Object_1407447A0*)pLocal7);
                if (pLocal8)
                {
                    Object_143F80370 tLocal9;
                    ((sub_00000001403C03E0_Pair*)pLocal8)->Make(&tLocal9);
                    sub_00000001415D8460((Object_1415D8460_1*)pLocal3, &tLocal9);
                }
            }
            void* pLocal10 = sub_00000001406994F0(pLocal1, (void*)"FullClassInfo");
            if (pLocal10)
            {
                void* pLocal11 = sub_00000001407447A0((Object_1407447A0*)pLocal10);
                if (pLocal11)
                {
                    Object_143F80370_1 tLocal12;
                    ((sub_00000001403C03E0_Pair*)pLocal11)->Make(&tLocal12);
                    sub_00000001415D8460((Object_1415D8460_1*)pLocal4, &tLocal12);
                }
            }
            void* pLocal13 = sub_00000001406994F0(pLocal1, (void*)"CombinedXP");
            if (pLocal13)
            {
                void* pLocal14 = sub_00000001407447A0((Object_1407447A0*)pLocal13);
                if (pLocal14)
                {
                    Object_143F80370_2 tLocal15;
                    ((sub_00000001403C03E0_Pair*)pLocal14)->Make(&tLocal15);
                    sub_00000001415D8460((Object_1415D8460_1*)pLocal5, &tLocal15);
                }
            }
            void* pLocal16 = sub_0000000140366750(pLocal1, (void*)"XpProgress");
            if (pLocal16)
            {
                sub_00000001415B8DB0((Object_1415B8DB0_1*)pLocal6, sub_0000000143F81CD0(pLocal16));
            }
            return;
        }
        if (pLocal2 && sub_000000014038FF10((Object_14038FF10*)pLocal2))
        {
            void* pLocal17 = sub_00000001406994F0(pLocal2, (void*)"CharacterName");
            if (pLocal17)
            {
                void* pLocal18 = sub_00000001407447A0((Object_1407447A0*)pLocal17);
                if (pLocal18)
                {
                    Object_143F80370_3 tLocal19;
                    ((sub_00000001403C03E0_Pair*)pLocal18)->Make(&tLocal19);
                    sub_00000001415D8460((Object_1415D8460_1*)pLocal3, &tLocal19);
                }
            }
            void* pLocal20 = sub_00000001406994F0(pLocal2, (void*)"HireTypeText");
            if (pLocal20)
            {
                void* pLocal21 = sub_00000001407447A0((Object_1407447A0*)pLocal20);
                if (pLocal21)
                {
                    Object_143F80370_4 tLocal22;
                    ((sub_00000001403C03E0_Pair*)pLocal21)->Make(&tLocal22);
                    sub_00000001415D8460((Object_1415D8460_1*)pLocal4, &tLocal22);
                }
            }
            void* pLocal23 = sub_0000000140366750(pLocal2, (void*)"XpProgress");
            if (pLocal23)
            {
                sub_00000001415B8DB0((Object_1415B8DB0_1*)pLocal6, sub_0000000143F81CD0(pLocal23));
            }
            Object_143F80370_5 tLocal24;
            from_c_str((Object_140384160*)(&tLocal24), g_00000001489CFEE2);
            sub_00000001415D8460((Object_1415D8460_1*)pLocal5, &tLocal24);
        }
    }
}

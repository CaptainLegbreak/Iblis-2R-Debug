// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144A52A50;
struct Object_144A55E90;
struct Object_144ABE670;
struct Object_144ABE810;
struct Object_144A53300;
struct Object_144A53300_1;
struct Object_144A53300_2;
struct Object_144A53300_3;
struct Object_144A53300_4;
struct Object_144A53300_5;
struct Object_144A53300_6;
struct Object_144A53300_7;
struct Object_144A55E90
{
    Object_144A55E90(void*&&, Object_144A53300*&&, int&&, int&&, void*, void*, void*);   // 0x0000000144A55E90
    Object_144A55E90(const Object_144A55E90&);
    void* _unk0x00[14];
};
struct Object_144A53300
{
    char _unk0x00[0x78];
    unsigned char n78;                  // 0x78
    char _unk0x79[0x6F];
    unsigned char nE8;                  // 0xE8
};
struct Object_144A53300_1
{
    long long _unk0x00[5];
};
struct Object_144A53300_2
{
    long long _unk0x00[38];
};
struct Object_144A53300_3
{
    void* _unk0x00[2];
};
struct Object_144A53300_4
{
    void* _unk0x00[2];
};
struct Object_144A53300_5
{
    void* _unk0x00[2];
};
struct Object_144A53300_6
{
    void* _unk0x00[2];
};
struct Object_144A53300_7
{
    void* _unk0x00[2];
};

extern char g_000000014904A796[];   // 0x000000014904A796
extern char g_000000014904A797[];   // 0x000000014904A797
void sub_00000001403965F0(void*);   // 0x00000001403965F0
void sub_0000000143C593A0(void*);   // 0x0000000143C593A0
void* sub_0000000144A2F690(void*, void*);   // 0x0000000144A2F690
void* sub_0000000144A2FC10(void*, void*);   // 0x0000000144A2FC10
void* sub_0000000144A30F80(void*, void*, void*);   // 0x0000000144A30F80
void* sub_0000000144A31500(void*, void*, void*);   // 0x0000000144A31500
void* sub_0000000144A376D0(...);   // 0x0000000144A376D0
void sub_0000000144A53720(Object_144A52A50*, int, int, void*, int, void*);   // 0x0000000144A53720
void sub_0000000144A546E0(void*, Object_144A55E90);   // 0x0000000144A546E0
// iblis: differs an object is passed by value
void* sub_0000000144A54CA0(void*, void*);   // 0x0000000144A54CA0
void* sub_0000000144A54CE0(void*, void*);   // 0x0000000144A54CE0
void sub_0000000144A54D20(void*, void*);   // 0x0000000144A54D20
void* sub_0000000144A556B0(void*, void*, void*);   // 0x0000000144A556B0
void* sub_0000000144A556F0(void*, void*, void*);   // 0x0000000144A556F0
void* sub_0000000144A55730(void*, void*, void*);   // 0x0000000144A55730
void* sub_0000000144A57310(void*);   // 0x0000000144A57310
void sub_0000000144A57890(void*, int, int, void*);   // 0x0000000144A57890
int sub_0000000144A58740(void*);   // 0x0000000144A58740
int sub_0000000144A587A0(void*);   // 0x0000000144A587A0
void sub_0000000144A587C0(void*, void*);   // 0x0000000144A587C0
int sub_0000000144A58AE0(void*);   // 0x0000000144A58AE0
int sub_0000000144ABE0D0(void*);   // 0x0000000144ABE0D0
int sub_0000000144ABE580(int);   // 0x0000000144ABE580
void* sub_0000000144ABE670(Object_144ABE670*, int, void*, int, void*, int);   // 0x0000000144ABE670
void sub_0000000144ABE810(Object_144ABE810*);   // 0x0000000144ABE810
int sub_0000000144AC1CC0();   // 0x0000000144AC1CC0
int sub_0000000144B00310(void*, int, int, int, void*);   // 0x0000000144B00310

// 0x0000000144A53300
bool sub_0000000144A53300(Object_144A53300* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_0000000144A57310(&pArg1->n78);
    int nLocal2 = sub_0000000144A58740(pArg3);
    int nLocal3 = sub_0000000144A58AE0(pArg3);
    int nLocal4 = sub_0000000144A587A0(pArg3);
    int nLocal5 = sub_0000000144B00310(pLocal1, nLocal4, nLocal3, nLocal2, pArg4);
    if (nLocal5 == 2)
    {
        void* pLocal6 = &pArg1->nE8;
        sub_0000000144A587C0(pLocal6, pArg2);
        void* pLocal7 = pArg1;
        Object_144A53300_1 tLocal8;
        sub_0000000144A546E0(&tLocal8, Object_144A55E90((void*)((void*)sub_0000000144A53720), +pArg1, (int)sub_0000000144A587A0(pArg3), (int)sub_0000000144A58AE0(pArg3), pArg2, g_000000014904A796, g_000000014904A797));
        int nLocal9 = sub_0000000144A58AE0(pArg3);
        int nLocal10 = sub_0000000144A587A0(pArg3);
        sub_0000000144A57890(pLocal7, nLocal10, nLocal9, &tLocal8);
        sub_0000000143C593A0(&tLocal8);
        return false;
    }
    else
    {
        if (nLocal5 == 1)
        {
            do
            {
                if (sub_0000000144ABE0D0(sub_0000000144A376D0(0)) <= 2 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 2 && sub_0000000144AC1CC0())
                {
                    void* pLocal11 = sub_0000000144A376D0(0);
                    int nLocal12 = sub_0000000144AC1CC0();
                    Object_144A53300_2 tLocal13;
                    sub_0000000144ABE670((Object_144ABE670*)(&tLocal13), nLocal12, pLocal11, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\service\\presence\\rich_presence.cpp", 246);
                    Object_144A53300_3 tLocal15;
                    void* pLocal14 = sub_0000000144A2F690(&tLocal13, sub_0000000144A30F80(&tLocal15, (void*)"event", (void*)"rich_presence_failure"));
                    Object_144A53300_4 tLocal17;
                    void* pLocal16 = sub_0000000144A556B0(&tLocal17, (void*)"key", pArg2);
                    void* pLocal18 = sub_0000000144A54CA0(pLocal14, pLocal16);
                    int nLocal19 = sub_0000000144A587A0(pArg3);
                    Object_144A53300_5 tLocal21;
                    void* pLocal20 = sub_0000000144A556F0(&tLocal21, (void*)"program", &nLocal19);
                    void* pLocal22 = sub_0000000144A54CE0(pLocal18, pLocal20);
                    int nLocal23 = sub_0000000144A58AE0(pArg3);
                    Object_144A53300_6 tLocal25;
                    void* pLocal24 = sub_0000000144A31500(&tLocal25, (void*)"stream", &nLocal23);
                    void* pLocal26 = sub_0000000144A2FC10(pLocal22, pLocal24);
                    int nLocal27 = sub_0000000144A58740(pArg3);
                    Object_144A53300_7 tLocal29;
                    void* pLocal28 = sub_0000000144A55730(&tLocal29, (void*)"localization_id", &nLocal27);
                    sub_0000000144A54D20(pLocal26, pLocal28);
                    sub_0000000144ABE810((Object_144ABE810*)(&tLocal13));
                }
            } while (false);
            sub_00000001403965F0(pArg4);
            return true;
        }
    }
    return true;
}

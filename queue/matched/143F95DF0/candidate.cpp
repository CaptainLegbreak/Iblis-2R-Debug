// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct UNIT;
struct Interface_143F95DF0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(unsigned char);
    virtual void vf10(unsigned char);
};
struct Interface_143F95DF0_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(unsigned char);
    virtual void vf10(unsigned char);
};
struct Interface_143F95DF0_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(unsigned char);
    virtual void vf10(unsigned char);
};
struct Interface_143F95DF0_3
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(unsigned char);
    virtual void vf10(unsigned char);
};

extern char g_000000014B8463B0[];   // 0x000000014B8463B0
extern char g_000000014B8463B8[];   // 0x000000014B8463B8
extern unsigned char g_000000014B8463C8;   // 0x000000014B8463C8
extern unsigned char g_000000014B8463C9;   // 0x000000014B8463C9
void* sub_0000000140366710(void*, void*);   // 0x0000000140366710
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
int sub_000000014054D150(void*);   // 0x000000014054D150
void sub_0000000140557C60(void*, void*);   // 0x0000000140557C60
bool sub_0000000140561820(void*);   // 0x0000000140561820
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
unsigned char sub_0000000140FAE220(int*, void*);   // 0x0000000140FAE220
void* sub_0000000143F12050(void*, void*);   // 0x0000000143F12050

// 0x0000000143F95DF0
void sub_0000000143F95DF0(void* pArg1)
{
    void* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
    if (pLocal1)
    {
        int nLocal2 = STATLIST_GetUnitBaseStat((UNIT*)pLocal1, 4, 0);
        int nLocal3 = STATLIST_GetUnitBaseStat((UNIT*)pLocal1, 5, 0);
        if (!sub_0000000140561820(g_000000014B8463B8))
        {
            sub_0000000140557C60(g_000000014B8463B8, &nLocal2);
        }
        if (sub_0000000140FAE220(&nLocal2, g_000000014B8463B8))
        {
            g_000000014B8463C8 = 1;
            sub_0000000140557C60(g_000000014B8463B8, &nLocal2);
        }
        if (!sub_0000000140561820(g_000000014B8463B0))
        {
            sub_0000000140557C60(g_000000014B8463B0, &nLocal3);
        }
        if (sub_0000000140FAE220(&nLocal3, g_000000014B8463B0))
        {
            g_000000014B8463C9 = 1;
            sub_0000000140557C60(g_000000014B8463B0, &nLocal3);
        }
        void* pLocal4 = sub_0000000140366710(pArg1, (void*)"BeltPopupArrow");
        if (pLocal4)
        {
            int nLocal5 = sub_000000014054D150(pLocal1);
            ((Interface_143F95DF0*)pLocal4)->vf9(nLocal5 > 4 ? true : false);
            ((Interface_143F95DF0*)pLocal4)->vf10(nLocal5 > 4 ? true : false);
        }
        void* pLocal6 = sub_0000000143F12050(pArg1, (void*)"StatUp");
        if (pLocal6)
        {
            ((Interface_143F95DF0_1*)pLocal6)->vf9(g_000000014B8463C8);
            ((Interface_143F95DF0_1*)pLocal6)->vf10(g_000000014B8463C8);
        }
        void* pLocal7 = sub_0000000143F12050(pArg1, (void*)"SkillUp");
        if (pLocal7)
        {
            ((Interface_143F95DF0_2*)pLocal7)->vf9(g_000000014B8463C9);
            ((Interface_143F95DF0_2*)pLocal7)->vf10(g_000000014B8463C9);
        }
        void* pLocal8 = sub_0000000143F12050(pArg1, (void*)"QuestAlert");
        if (pLocal8)
        {
            ((Interface_143F95DF0_3*)pLocal8)->vf9(sub_00000001404032B0(16));
            ((Interface_143F95DF0_3*)pLocal8)->vf10(sub_00000001404032B0(16));
        }
    }
}

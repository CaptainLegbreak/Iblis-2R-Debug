// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DrlgActStrc;
struct Object_1406EE490;
struct Object_1406EE490
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    unsigned int n10;                       // 0x10
};

extern D2DrlgActStrc* gpGlobal_007A0634;   // 0x0000000149D2BA98
extern void* g_0000000149E8C230;   // 0x0000000149E8C230
extern void* g_0000000149E8C238;   // 0x0000000149E8C238
extern int g_0000000149E8C240;   // 0x0000000149E8C240
extern int g_0000000149E8C244;   // 0x0000000149E8C244
extern int g_0000000149E8C248;   // 0x0000000149E8C248
extern int g_0000000149E8C24C;   // 0x0000000149E8C24C
extern int g_0000000149E8C250;   // 0x0000000149E8C250
extern unsigned char g_0000000149E8C254;   // 0x0000000149E8C254
extern char g_0000000149E8C258[];   // 0x0000000149E8C258
extern char g_0000000149E8C260[];   // 0x0000000149E8C260
int sub_0000000140421910();   // 0x0000000140421910
int sub_00000001404922C0();   // 0x00000001404922C0
void* sub_0000000140601530(int, void*, int, int, unsigned char);   // 0x0000000140601530
// iblis: differs the function keeps parameters of other sizes
void StopByKey_140178AF0(void*);   // 0x0000000140601A30
int sub_0000000140601C70(void*);   // 0x0000000140601C70
void sub_0000000140601CB0(void*, int);   // 0x0000000140601CB0
void sub_0000000140601E40(void*, int, int, int);   // 0x0000000140601E40
void sub_0000000140602070(void*, int, int, unsigned int);   // 0x0000000140602070
void sub_0000000140604BC0(int, int);   // 0x0000000140604BC0
void sub_0000000140604C90(int, int);   // 0x0000000140604C90
int sub_00000001406C0070(int);   // 0x00000001406C0070
int sub_00000001406C0130(int, int);   // 0x00000001406C0130
int sub_00000001406C0170(int);   // 0x00000001406C0170
int sub_00000001406C4DC0();   // 0x00000001406C4DC0
void sub_00000001406C5270(int, unsigned char);   // 0x00000001406C5270
unsigned long long sub_00000001406EE1C0(int);   // 0x00000001406EE1C0
// iblis: differs eight bytes of the result are used here
void* sub_00000001406EE200(void*);   // 0x00000001406EE200
float sub_00000001406EE250(int);   // 0x00000001406EE250
float sub_00000001406EE3A0();   // 0x00000001406EE3A0
int sub_00000001406EEA00();   // 0x00000001406EEA00
float sub_00000001406EEA50();   // 0x00000001406EEA50
bool sub_00000001406F0C50(void*);   // 0x00000001406F0C50
void* sub_00000001406F0DD0(void*);   // 0x00000001406F0DD0

// 0x00000001406EE490
void sub_00000001406EE490(int nArg1)
{
    if (!sub_00000001406C4DC0())
        return;
    int nLocal1 = sub_0000000140421910();
    if (nLocal1 == 0 || g_0000000149E8C254)
        return;
    if (sub_00000001406F0C50(g_0000000149E8C258) && sub_00000001406F0C50(g_0000000149E8C260) && *(int*)sub_00000001406F0DD0(g_0000000149E8C260) != nLocal1)
    {
        int nLocal2 = *(int*)sub_00000001406F0DD0(g_0000000149E8C258);
        sub_00000001406EE3A0();
        sub_00000001406EE250(nLocal2);
    }
    int nLocal3 = 0;
    int nLocal4 = 0;
    int nLocal5 = 0;
    int nLocal6 = 0;
    int nLocal7 = 0;
    if (gpGlobal_007A0634)
        nLocal7 = sub_00000001406EEA00();
    Object_1406EE490* pLocal8 = (Object_1406EE490*)sub_00000001406EE200((void*)sub_00000001406EE1C0(nLocal1));
    if (pLocal8)
    {
        nLocal3 = nLocal7 != 0 ? pLocal8->n04 : pLocal8->n00;
        nLocal5 = nLocal7 != 0 ? pLocal8->n0C : pLocal8->n08;
    }
    nLocal4 = sub_00000001404922C0() ? 64 : 0;
    if (sub_00000001406EEA50() != 0.0f)
        nLocal6 = (int)(255.0f * sub_00000001406EEA50());
    if (nLocal3 != g_0000000149E8C240)
    {
        int nLocal9 = 0;
        if (nLocal3 != g_0000000149E8C240)
        {
            if (nLocal3 == pLocal8->n00 && g_0000000149E8C240 == pLocal8->n04)
                nLocal9 = 1;
            if (nLocal3 == pLocal8->n04 && g_0000000149E8C240 == pLocal8->n00)
                nLocal9 = 1;
        }
        if (nLocal9 != 0)
            sub_0000000140602070(g_0000000149E8C230, 0, 0, 250);
        else
        {
            sub_0000000140604BC0(nLocal3, nLocal4);
            sub_0000000140604C90(nLocal5, 0);
        }
        if (nLocal3 != g_0000000149E8C240)
        {
            if (nLocal3 != 0)
            {
                g_0000000149E8C230 = sub_0000000140601530(nLocal3, nullptr, 0, 0, 0);
                if (nLocal9 != 0)
                {
                    sub_0000000140601CB0(g_0000000149E8C230, 0);
                    sub_0000000140602070(g_0000000149E8C230, 255, 0, 250);
                }
                g_0000000149E8C240 = nLocal3;
            }
            else
            {
                g_0000000149E8C230 = nullptr;
                g_0000000149E8C240 = 0;
            }
        }
    }
    if (nLocal4 != 0)
    {
        if (nLocal6 != 0 && !g_0000000149E8C238)
        {
            g_0000000149E8C238 = sub_0000000140601530(g_0000000149E8C244, nullptr, 0, 0, 0);
            if (g_0000000149E8C238)
                sub_0000000140601CB0(g_0000000149E8C238, nLocal6);
        }
        if (g_0000000149E8C238)
        {
            int nLocal10 = sub_0000000140601C70(g_0000000149E8C238);
            if (nLocal6 > nLocal10)
                nLocal10 = nLocal6 < nLocal10 + 6 ? nLocal6 : nLocal10 + 6;
            else
                nLocal10 = nLocal6 > nLocal10 - 6 ? nLocal6 : nLocal10 - 6;
            if (nLocal10 != 0)
                sub_0000000140601CB0(g_0000000149E8C238, nLocal10);
            else
            {
                StopByKey_140178AF0(g_0000000149E8C238);
                g_0000000149E8C238 = nullptr;
            }
        }
        g_0000000149E8C244 = nLocal4;
    }
    else
    {
        StopByKey_140178AF0(g_0000000149E8C238);
        g_0000000149E8C238 = nullptr;
        g_0000000149E8C244 = 0;
    }
    sub_00000001406C5270(nLocal1, 0);
    if (nLocal5 != 0)
    {
        unsigned int nLocal11 = pLocal8->n10;
        if (nLocal5 != g_0000000149E8C248)
        {
            g_0000000149E8C24C = nLocal11 + sub_00000001406C0170(nLocal11 / 3);
            g_0000000149E8C250 = nArg1 - sub_00000001406C0070(g_0000000149E8C24C);
            g_0000000149E8C248 = nLocal5;
        }
        if ((unsigned int)(nArg1 - g_0000000149E8C250) >= g_0000000149E8C24C)
        {
            void* pLocal12 = sub_0000000140601530(g_0000000149E8C248, nullptr, 0, 0, 0);
            if (pLocal12)
            {
                int nLocal13 = sub_00000001406C0130(450, 750) * (sub_00000001406C0070(2) ? 1 : -1);
                int nLocal14 = sub_00000001406C0170(100);
                int nLocal15 = 0;
                sub_0000000140601E40(pLocal12, nLocal13, nLocal14, nLocal15);
                g_0000000149E8C250 = nArg1;
                g_0000000149E8C24C = nLocal11 + sub_00000001406C0170(nLocal11 / 3);
            }
        }
    }
}

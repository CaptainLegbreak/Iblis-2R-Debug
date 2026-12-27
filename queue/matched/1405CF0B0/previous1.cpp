// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405D1570_1;
struct UNIT;
struct Object_1405CF0B0;
struct Object_1405CF0B0_1;
struct Object_1405CF0B0
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0x30];
    void* p40;                          // 0x40
    char _unk0x48[0xC];
    int n54;                            // 0x54
    char _unk0x58[0xC];
    int n64;                            // 0x64
    short n68;                          // 0x68
};
struct Object_1405CF0B0_1
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0x30];
    void* p40;                          // 0x40
    int n48;                            // 0x48
    char _unk0x4C[0x8];
    int n54;                            // 0x54
    char _unk0x58[0xC];
    int n64;                            // 0x64
    short n68;                          // 0x68
};

extern int g_0000000149969914;   // 0x0000000149969914
extern int g_0000000149969918;   // 0x0000000149969918
extern int g_000000014996991C;   // 0x000000014996991C
extern int g_0000000149969920;   // 0x0000000149969920
extern char g_0000000149DCEC90[];   // 0x0000000149DCEC90
extern unsigned char g_0000000149E62ED4;   // 0x0000000149E62ED4
extern int g_0000000149E808EC;   // 0x0000000149E808EC
extern int g_0000000149E808F0;   // 0x0000000149E808F0
extern int g_0000000149E808F4;   // 0x0000000149E808F4
extern int g_0000000149E808F8;   // 0x0000000149E808F8
int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_0000000140369580();   // 0x0000000140369580
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void* sub_00000001404E5FA0(int);   // 0x00000001404E5FA0
void sub_00000001405D1570(Object_1405D1570_1*, int, int, int, int);   // 0x00000001405D1570
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int sub_00000001409FDB20(UNIT*);   // 0x00000001409FDB20
void sub_0000000140A26260(int, int, int, int, void*, int, void*, ...);   // 0x0000000140A26260
unsigned int DATATBLS_GetSeqFrameCount(UNIT const*);   // 0x0000000140B18BC0
void* DEBUG_GetUnitFromTypeAndGUID(int, int);   // 0x0000000140BC4CB0

// 0x00000001405CF0B0
void sub_00000001405CF0B0()
{
    Object_1405CF0B0* pLocal1 = (Object_1405CF0B0*)UnitGetControl(sub_0000000140367E00());
    if (pLocal1)
    {
        int nLocal2 = pLocal1->n0C;
        bool nLocal3 = !nLocal2 || nLocal2 == 1 || nLocal2 == 2 || nLocal2 == 3 || nLocal2 == 5 || nLocal2 == 6;
        if (!nLocal3)
        {
            g_0000000149E808F4 = nLocal2;
            if (pLocal1->p40)
            {
                int nLocal4 = DATATBLS_GetSeqFrameCount((UNIT const*)pLocal1) << 8;
                int nLocal5 = pLocal1->n54;
                if (nLocal5 > 0)
                {
                    g_000000014996991C = (nLocal4 - 1) / nLocal5 + 1;
                }
            }
            else
            {
                int nLocal6 = pLocal1->n64;
                int nLocal7 = sub_00000001409FDB20((UNIT*)pLocal1) << 8;
                int nLocal8 = pLocal1->n68;
                if (nLocal8 > 0)
                {
                    g_000000014996991C = (nLocal6 - nLocal7 - 1) / nLocal8;
                }
            }
            if (nLocal2 == 4)
            {
                ++g_000000014996991C;
            }
        }
        void* pLocal11;
        if (sub_0000000140369580())
        {
            int nLocal9 = UnitGetIdEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugOnline.cpp", 185);
            int nLocal10 = UnitGetType((UNIT*)pLocal1);
            pLocal11 = DEBUG_GetUnitFromTypeAndGUID(nLocal10, nLocal9);
        }
        else
        {
            pLocal11 = 0;
        }
        Object_1405CF0B0_1* pLocal12 = (Object_1405CF0B0_1*)pLocal11;
        if (pLocal12)
        {
            int nLocal13 = pLocal12->n0C;
            bool nLocal14 = !nLocal13 || nLocal13 == 1 || nLocal13 == 2 || nLocal13 == 3 || nLocal13 == 5 || nLocal13 == 6;
            if (!nLocal3 && nLocal14)
            {
                g_0000000149969920 = -1;
                g_0000000149E808F8 = nLocal13;
            }
            else
            {
                if (!nLocal14)
                {
                    g_0000000149E808F8 = nLocal13;
                    int nLocal15 = pLocal12->p40 ? pLocal12->n48 : pLocal12->n64;
                    int nLocal16 = sub_00000001409FDB20((UNIT*)pLocal12) << 8;
                    int nLocal17 = pLocal12->p40 ? pLocal12->n54 : pLocal12->n68;
                    if (nLocal17 > 0)
                    {
                        g_0000000149969920 = (nLocal15 - nLocal16 - 1) / nLocal17 + 1;
                    }
                }
            }
        }
    }
    if (g_0000000149E808EC != g_0000000149E808F4 || g_0000000149E808F0 != g_0000000149E808F8 || g_0000000149969914 != g_000000014996991C || g_0000000149969918 != g_0000000149969920)
    {
        g_0000000149E808EC = g_0000000149E808F4;
        g_0000000149E808F0 = g_0000000149E808F8;
        g_0000000149969914 = g_000000014996991C;
        g_0000000149969918 = g_0000000149969920;
        if (sub_0000000140369580())
        {
            int nLocal18 = g_0000000149969920;
            void* pLocal19 = sub_00000001404E5FA0(g_0000000149E808F8);
            int nLocal20 = g_000000014996991C;
            void* pLocal21 = sub_00000001404E5FA0(g_0000000149E808F4);
            sub_0000000140A26260(1, 2, 1, 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugOnline.cpp", 233, (void*)"Network Capturer:         \tBreakpoint Validation\tNew client mode:\t%s\tClient framecount:\t%d\tNew server mode:\t%s\tServer framecount:\t%d", pLocal21, nLocal20, pLocal19, nLocal18);
        }
        else
        {
            int nLocal22 = g_000000014996991C;
            void* pLocal23 = sub_00000001404E5FA0(g_0000000149E808F4);
            sub_0000000140A26260(1, 2, 1, 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugOnline.cpp", 240, (void*)"Network Capturer:         \tBreakpoint Validation\tNew client mode:\t%s\tClient framecount:\t%d", pLocal23, nLocal22);
        }
        if (!g_0000000149E62ED4)
        {
            sub_00000001405D1570((Object_1405D1570_1*)g_0000000149DCEC90, g_0000000149E808F4, g_0000000149E808F8, g_000000014996991C, g_0000000149969920);
        }
    }
}

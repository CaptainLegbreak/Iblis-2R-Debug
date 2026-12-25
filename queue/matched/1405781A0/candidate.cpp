// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SeedStrc;
struct UNIT;

extern unsigned char g_0000000149DCCEF6;   // 0x0000000149DCCEF6
extern bool g_0000000149DCCEF7;   // 0x0000000149DCCEF7
extern int g_0000000149DCCF54;   // 0x0000000149DCCF54
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_000000014039B510(int, int, int, int, int);   // 0x000000014039B510
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
int sub_0000000140491100(void*, int);   // 0x0000000140491100
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40

// 0x00000001405781A0
void sub_00000001405781A0(int nArg1, int nArg2)
{
    if (g_0000000149DCCEF6)
    {
        int nLocal1 = sub_0000000140491100(UNITS_GetSeed(sub_000000014039CEC0(sub_0000000140367E00())), 3) + 2;
        int nLocal2 = 0;
        for (; nLocal2 < nLocal1; ++nLocal2)
        {
            void* pLocal3 = sub_000000014039B510(149, nArg1 + nLocal2 % 2, nArg2 + nLocal2 % 2, 1, 1);
            g_0000000149DCCF54 = UnitGetIdEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Quest\\ProgressionHelper.cpp", 157);
            g_0000000149DCCEF7 = 1;
        }
    }
}

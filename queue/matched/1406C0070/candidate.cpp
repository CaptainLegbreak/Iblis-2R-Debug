// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SeedStrc;
struct UNIT;

struct Static_149E8A028
{
    int m00;
    char m04[8];
};
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
int sub_0000000140491100(void*, int);   // 0x0000000140491100
int sub_00000001406C0050(void*);   // 0x00000001406C0050
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40

// 0x00000001406C0070
int sub_00000001406C0070(int nArg1)
{
    static Static_149E8A028 s_t149E8A028 = { sub_00000001406C0050(0) };
    if (!sub_000000014039CEC0(sub_0000000140367E00()))
    {
        return sub_0000000140491100(&s_t149E8A028, nArg1);
    }
    return sub_0000000140491100(UNITS_GetSeed(sub_000000014039CEC0(sub_0000000140367E00())), nArg1);
}

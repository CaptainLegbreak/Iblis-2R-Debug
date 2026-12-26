// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141002DC0;
struct Object_141002DC0_1;
struct Object_141002DC0_2;
struct Object_141002DC0
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
struct Object_141002DC0_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
struct Object_141002DC0_2
{
    long long _unk0x00[2];
};

int sub_0000000140FFCF90(Object_141002DC0_2);   // 0x0000000140FFCF90
// iblis: differs a struct is passed by value
void sub_0000000141007BC0(float, float, float, float, int, int);   // 0x0000000141007BC0
void sub_000000014100D880(float, float, float, float, int);   // 0x000000014100D880
bool GetRenderingToHD();   // 0x000000014158F0B0

// 0x0000000141002DC0
void sub_0000000141002DC0(int nArg1, int nArg2, int nArg3, int nArg4, Object_141002DC0* pArg5, int nArg6)
{
    if (nArg3 >= nArg1 && nArg4 >= nArg2 && pArg5->f0C >= 0.0f)
    {
        Object_141002DC0_1 tLocal1;
        tLocal1.f00 = pArg5->f00;
        tLocal1.f04 = pArg5->f04;
        tLocal1.f08 = pArg5->f08;
        tLocal1.f0C = pArg5->f0C;
        int nLocal2 = sub_0000000140FFCF90(*(Object_141002DC0_2*)(&tLocal1));
        if (GetRenderingToHD() && nArg6)
        {
            sub_000000014100D880((float)nArg1, (float)nArg2, (float)nArg3, (float)nArg4, nLocal2);
            return;
        }
        sub_0000000141007BC0((float)nArg1, (float)nArg4, (float)(nArg3 - nArg1), (float)(nArg4 - nArg2), nLocal2, 3);
    }
}

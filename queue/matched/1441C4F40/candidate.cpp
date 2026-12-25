// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1441C4EC0_1;
struct Object_1441DD780;
struct Object_1441C4F40;
struct Object_1441C4F40_1;
struct Object_1441C4F40_2;
struct Object_1441C4F40_3;
struct Object_1441C4F40
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x58];
    void* p68;                          // 0x68
    char _unk0x70[0x158];
    int n1C8;                           // 0x1C8
    int n1CC;                           // 0x1CC
    char _unk0x1D0[0x8];
    int n1D8;                           // 0x1D8
    int n1DC;                           // 0x1DC
    char _unk0x1E0[0xC8];
    void* p2A8;                         // 0x2A8
    char _unk0x2B0[0xD58];
    int n1008;                          // 0x1008
    int n100C;                          // 0x100C
    char _unk0x1010[0x8];
    unsigned char n1018;                // 0x1018
    char _unk0x1019[0xAA7];
    void* p1AC0;                        // 0x1AC0
    char _unk0x1AC8[0x8];
    int n1AD0;                          // 0x1AD0
};
struct Object_1441C4F40_1
{
    Object_1441C4F40_3* p00;            // 0x00
    Object_1441C4F40* p08;              // 0x08
};
struct Object_1441C4F40_2
{
    char _unk0x00[0x70];
    void* p70;                          // 0x70
};
struct Object_1441C4F40_3
{
    int n00;                            // 0x00
    char _unk0x04[0x14];
    int n18;                            // 0x18
};

extern "C" void free(void*);
extern "C" void* __acrt_iob_func(unsigned int);
int sub_00000001441C4EC0(Object_1441C4EC0_1*);   // 0x00000001441C4EC0
void sub_00000001441DD780(Object_1441DD780*);   // 0x00000001441DD780

// 0x00000001441C4F40
int sub_00000001441C4F40(Object_1441C4F40_1* pArg1)
{
    if (!sub_00000001441C4EC0((Object_1441C4EC0_1*)pArg1))
    {
        return 0;
    }
    if (!pArg1->p08->n100C)
    {
        Object_1441C4F40_2* pLocal1 = (Object_1441C4F40_2*)pArg1->p08;
        if (pLocal1->p70 == __acrt_iob_func(0))
        {
            return 0;
        }
        if (pArg1->p08->p08 && ((int (*)(void*, int, void*))pArg1->p08->p08)(pArg1, 0, pArg1->p08->p68) == 1)
        {
            return 0;
        }
    }
    else
    {
        pArg1->p08->n100C = 0;
    }
    pArg1->p00->n00 = 0;
    pArg1->p08->n1D8 = 0;
    if (pArg1->p08->n1DC && pArg1->p08->p2A8)
    {
        free(pArg1->p08->p2A8);
        pArg1->p08->p2A8 = 0;
        pArg1->p08->n1DC = 0;
    }
    pArg1->p08->n1008 = pArg1->p00->n18;
    pArg1->p08->n1CC = 0;
    pArg1->p08->n1C8 = 0;
    sub_00000001441DD780((Object_1441DD780*)(&pArg1->p08->n1018));
    pArg1->p08->p1AC0 = 0;
    pArg1->p08->n1AD0 = 0;
    return 1;
}

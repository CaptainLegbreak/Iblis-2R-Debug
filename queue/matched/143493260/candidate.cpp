// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143493260)(void*, int);
struct Object_143493260;
struct Object_143493260_1;
struct Object_143493260_2;
struct Object_143493260_2
{
    void* p00;                              // 0x00
    Fn_143493260 p08;                       // 0x08
};
struct Object_143493260_1
{
    unsigned short an00[1];                 // 0x00
    char _unk0x02[0x1FE];
};
struct Object_143493260
{
    char ac00[1];                           // 0x00
    char _unk0x01[0xFF];
};

char sub_0000000143493170(void*);   // 0x0000000143493170
void sub_000000014533DCE0(void*, void*, int);   // 0x000000014533DCE0

// 0x0000000143493260
void sub_0000000143493260(int* pArg1, Object_143493260_2* pArg2)
{
    int nLocal1 = 0;
    if (!sub_0000000143493170(&nLocal1))
        return;
    int nLocal2 = 0;
    int nLocal3 = 0;
    Object_143493260 tLocal4;
    for (; nLocal3 < 256; ++nLocal3)
    {
        if (pArg1[(unsigned char)nLocal3 >> 5] & 1 << ((unsigned char)nLocal3 & 0x1F))
        {
            tLocal4.ac00[nLocal2] = (char)nLocal3;
            ++nLocal2;
        }
    }
    Object_143493260_1 tLocal5;
    sub_000000014533DCE0(&tLocal4, &tLocal5, nLocal2);
    nLocal3 = 0;
    for (; nLocal3 < nLocal2; ++nLocal3)
    {
        if (tLocal5.an00[nLocal3] || !tLocal4.ac00[nLocal3])
            pArg2->p08(pArg2->p00, tLocal5.an00[nLocal3]);
    }
}

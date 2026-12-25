// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145335E20;
struct Object_145335E20
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    unsigned char n04;                      // 0x04
    unsigned char n05;                      // 0x05
    unsigned char n06;                      // 0x06
    unsigned char n07;                      // 0x07
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    unsigned char n0A;                      // 0x0A
    unsigned char n0B;                      // 0x0B
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x3];
};

extern unsigned char g_0000000149CF49B0[];   // 0x0000000149CF49B0
extern char g_000000014B89C0D0[];   // 0x000000014B89C0D0
void sub_0000000145335EF0(void*, int, int, void*);   // 0x0000000145335EF0

// 0x0000000145335E20
void sub_0000000145335E20(unsigned char* pArg1)
{
    Object_145335E20 tLocal1;
    tLocal1.n00 = 211;
    tLocal1.n01 = 43;
    tLocal1.n02 = 190;
    tLocal1.n03 = 56;
    tLocal1.n04 = 160;
    tLocal1.n05 = 188;
    tLocal1.n06 = 0;
    tLocal1.n07 = 233;
    tLocal1.n08 = 221;
    tLocal1.n09 = 113;
    tLocal1.n0A = 175;
    tLocal1.n0B = 16;
    tLocal1.n0C = 76;
    sub_0000000145335EF0(&tLocal1, 13, 12, g_000000014B89C0D0);
    for (int nLocal2 = 0; nLocal2 < 16; ++nLocal2)
    {
        g_0000000149CF49B0[nLocal2] = pArg1[nLocal2];
    }
}

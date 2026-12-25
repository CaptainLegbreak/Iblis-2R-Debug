// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404ADBD0;
struct Object_1404ADBD0_1;
struct Object_1404ADBD0_1
{
    char _unk0x00[0x8];
    char c08;                               // 0x08
};
struct Object_1404ADBD0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x10];
};

void* sub_000000014039B510(int, int, int, int, int);   // 0x000000014039B510
void* sub_00000001403A83B0(unsigned char, int);   // 0x00000001403A83B0
int sub_0000000140491100(void*, int);   // 0x0000000140491100
void* sub_000000014090B9F0(void*, void*);   // 0x000000014090B9F0
int sub_0000000140A355A0(void*, int, int, int, int);   // 0x0000000140A355A0

// 0x00000001404ADBD0
void sub_00000001404ADBD0(unsigned char nArg1, void* pArg2, void* pArg3, short nArg4)
{
    Object_1404ADBD0 tLocal1;
    sub_000000014090B9F0(pArg2, &tLocal1);
    int nLocal2 = tLocal1.n00;
    int nLocal3 = tLocal1.n04;
    int nLocal4 = tLocal1.n08 - 1;
    int nLocal5 = tLocal1.n0C - 1;
    Object_1404ADBD0_1* pLocal6 = (Object_1404ADBD0_1*)sub_00000001403A83B0(nArg1, nArg4);
    if (!pLocal6)
        return;
    int nLocal7 = pLocal6->c08;
    int nLocal8 = 0;
    int nLocal9 = nLocal8;
    int nLocal10 = 0;
    for (; nLocal10 < 10; ++nLocal10)
    {
        nLocal9 = nLocal2 + sub_0000000140491100(pArg3, nLocal4);
        nLocal8 = nLocal3 + sub_0000000140491100(pArg3, nLocal5);
        if (!(unsigned short)sub_0000000140A355A0(pArg2, nLocal9, nLocal8, nLocal7, 0x3F11))
            break;
    }
    if (nLocal10 >= 10)
        return;
    sub_000000014039B510(nArg4, nLocal9, nLocal8, 1, 0);
}

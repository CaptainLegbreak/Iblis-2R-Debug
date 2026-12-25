// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B629A0;
struct Object_140B64340_1;
struct Object_140B629A0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x4F];
    unsigned char n58;                      // 0x58
};
struct Object_140B64340_1
{
    char _unk0x00[0x18];
    Object_140B629A0* p18;                  // 0x18
};

int sub_0000000140B3E480(unsigned char, int);   // 0x0000000140B3E480
int sub_0000000140B3E520(unsigned char, int);   // 0x0000000140B3E520
int sub_0000000140B64340(unsigned char, Object_140B64340_1*, int);   // 0x0000000140B64340
void sub_0000000140B815D0(void*, int, int, void*, int);   // 0x0000000140B815D0

// 0x0000000140B629A0
void sub_0000000140B629A0(unsigned char nArg1, Object_140B64340_1* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, unsigned char nArg7)
{
    Object_140B629A0* pLocal1 = pArg2->p18;
    int nLocal2 = sub_0000000140B3E480(nArg1, nArg5) / 8;
    int nLocal3 = sub_0000000140B3E520(nArg1, nArg5) / 8;
    if (nArg6 == -1)
        nArg6 = sub_0000000140B64340(nArg1, pArg2, nArg5);
    for (int nLocal4 = nArg4; nLocal4 < nArg4 + nLocal3; ++nLocal4)
    {
        for (int nLocal5 = nArg3; nLocal5 < nArg3 + nLocal2; ++nLocal5)
        {
            sub_0000000140B815D0(&pLocal1->n58, nLocal5, nLocal4, (void*)0xF0000, 5);
            sub_0000000140B815D0(&pLocal1->n58, nLocal5, nLocal4, (void*)(long long)(nArg6 << 16 | 0x200), 0);
            if (nArg7 && (nArg5 >= 4 && nArg5 <= 15 || nArg5 >= 364 && nArg5 <= 375))
                sub_0000000140B815D0(&pLocal1->n58, nLocal5, nLocal4, (void*)1, 0);
            sub_0000000140B815D0(&pLocal1->n08, nLocal5, nLocal4, nullptr, 3);
        }
    }
    sub_0000000140B815D0(&pLocal1->n08, nArg3, nArg4, (void*)(long long)nArg5, 3);
}

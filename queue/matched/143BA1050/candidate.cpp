// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143BA1050)(void*, int, void*);
struct Object_143BA1050;
struct Object_143BA1050_1;
struct Object_143BA1050_2;
struct Object_143BA1050_3;
struct Object_143BA1050_3
{
    char _unk0x00[0x80];
};
#pragma pack(push, 1)
struct Object_143BA1050_2
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    char _unk0x1C[0x8];
    long long n24;                          // 0x24
    char _unk0x2C[0x18];
    short* p44;                             // 0x44
    int n4C;                                // 0x4C
    char _unk0x50[0x10];
};
#pragma pack(pop)
struct Object_143BA1050_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
#pragma pack(push, 1)
struct Object_143BA1050
{
    Object_143BA1050_1* p00;                // 0x00
    char _unk0x08[0x3480];
    Object_143BA1050_3 at3488[1];           // 0x3488
    char _unk0x3508[0x11A4];
    Object_143BA1050_2 at46AC[1];           // 0x46AC
    char _unk0x470C[0x124];
    int n4830;                              // 0x4830
    char _unk0x4834[0x3C];
    Fn_143BA1050 p4870;                     // 0x4870
};
#pragma pack(pop)

void sub_0000000143BA0FF0(void*, void*);   // 0x0000000143BA0FF0

// 0x0000000143BA1050
void sub_0000000143BA1050(Object_143BA1050* pArg1)
{
    if (pArg1->n4830 != 0)
    {
        for (int nLocal1 = 0; nLocal1 < pArg1->p00->n08; ++nLocal1)
        {
            int nLocal2 = pArg1->at46AC[nLocal1].n10 + 7 >> 3;
            int nLocal3 = pArg1->at46AC[nLocal1].n14 + 7 >> 3;
            for (int nLocal4 = 0; nLocal4 < nLocal3; ++nLocal4)
            {
                for (int nLocal5 = 0; nLocal5 < nLocal2; ++nLocal5)
                {
                    void* pLocal6 = &pArg1->at46AC[nLocal1].p44[(nLocal5 + nLocal4 * pArg1->at46AC[nLocal1].n4C) * 64];
                    sub_0000000143BA0FF0(pLocal6, &pArg1->at3488[pArg1->at46AC[nLocal1].n00]);
                    pArg1->p4870((void*)(pArg1->at46AC[nLocal1].n24 + (long long)(pArg1->at46AC[nLocal1].n18 * nLocal4 << 3) + (long long)(nLocal5 << 3)), pArg1->at46AC[nLocal1].n18, pLocal6);
                }
            }
        }
    }
}

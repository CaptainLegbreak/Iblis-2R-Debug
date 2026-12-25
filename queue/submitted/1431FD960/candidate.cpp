// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431FD960;
struct Object_1431FD960_1;
struct Object_1431FD960_2;
struct Object_1431FD960_2
{
    short n00;                              // 0x00
    short n02;                              // 0x02
    char _unk0x04[0x14];
    short* p18;                             // 0x18
    char _unk0x20[0x18];
    int n38;                                // 0x38
};
struct Object_1431FD960_1
{
    short n00;                              // 0x00
    short n02;                              // 0x02
    char _unk0x04[0x34];
    int n38;                                // 0x38
};
struct Object_1431FD960
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x47];
    unsigned char n60;                      // 0x60
};

void sub_00000001431FD900(void*);   // 0x00000001431FD900

// 0x00000001431FD960
void sub_00000001431FD960(Object_1431FD960* pArg1)
{
    if (!pArg1)
        return;
    Object_1431FD960_1* pLocal1 = (Object_1431FD960_1*)(&pArg1->n18);
    Object_1431FD960_2* pLocal2 = (Object_1431FD960_2*)(&pArg1->n60);
    int nLocal3 = pLocal2->n00;
    int nLocal4 = pLocal1->n02;
    pLocal1->n02 = (short)(pLocal1->n02 + pLocal2->n02);
    pLocal1->n00 = (short)(pLocal1->n00 + pLocal2->n00);
    pLocal1->n38 += pLocal2->n38;
    for (int nLocal5 = 0; nLocal5 < nLocal3; ++nLocal5)
    {
        pLocal2->p18[nLocal5] = (short)(pLocal2->p18[nLocal5] + nLocal4);
    }
    sub_00000001431FD900(pArg1);
}

// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443ECE10;
struct Object_1443ECE10_1;
struct Object_1443ECE10
{
    char _unk0x00[0x30];
};
struct Object_1443ECE10_1
{
    char _unk0x00[0x1E64];
    int n1E64;                              // 0x1E64
    char _unk0x1E68[0x18];
    int n1E80;                              // 0x1E80
    char _unk0x1E84[0x1207];
    unsigned char an308B[1];                // 0x308B
    char _unk0x308C[0x3];
    unsigned char an308F[1];                // 0x308F
    char _unk0x3090[0x425];
    unsigned char n34B5;                    // 0x34B5
    char _unk0x34B6[0x6A];
    Object_1443ECE10 at3520[1];             // 0x3520
    char _unk0x3550[0x2A4];
    unsigned char n37F4;                    // 0x37F4
    unsigned char n37F5;                    // 0x37F5
    unsigned char n37F6;                    // 0x37F6
    unsigned char n37F7;                    // 0x37F7
};

int sub_00000001443EC490(void*, int);   // 0x00000001443EC490
void sub_00000001443ECD00(void*, void*);   // 0x00000001443ECD00
int sub_00000001443EEA20(void*, int);   // 0x00000001443EEA20

// 0x00000001443ECE10
void sub_00000001443ECE10(Object_1443ECE10_1* pArg1)
{
    Object_1443ECE10* pLocal1 = &pArg1->at3520[8];
    void* pLocal2 = &pArg1->n34B5;
    pArg1->n1E80 = sub_00000001443EEA20(pLocal1, 128);
    pArg1->n37F7 = 0;
    if (pArg1->n1E80 != 0)
        pArg1->n37F7 = sub_00000001443EC490(pLocal1, 8);
    if (pArg1->n1E64 != 0)
    {
        pArg1->n37F4 = sub_00000001443EC490(pLocal1, 8);
        pArg1->n37F5 = sub_00000001443EC490(pLocal1, 8);
        pArg1->n37F6 = sub_00000001443EC490(pLocal1, 8);
        if (sub_00000001443EEA20(pLocal1, 128))
        {
            int nLocal3 = 0;
            do
            {
                pArg1->an308B[nLocal3] = sub_00000001443EC490(pLocal1, 8);
                ++nLocal3;
            } while (nLocal3 < 4);
        }
        if (sub_00000001443EEA20(pLocal1, 128))
        {
            int nLocal4 = 0;
            do
            {
                pArg1->an308F[nLocal4] = sub_00000001443EC490(pLocal1, 8);
                ++nLocal4;
            } while (nLocal4 < 3);
        }
        sub_00000001443ECD00(pLocal1, pLocal2);
    }
}

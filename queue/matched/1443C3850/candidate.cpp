// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443C3850;
struct Object_1443C3850
{
    char _unk0x00[0x3];
    unsigned char n03;                      // 0x03
};

int sub_00000001443C3720(void*, int, int);   // 0x00000001443C3720
int sub_00000001443C3780(void*, int, int);   // 0x00000001443C3780
int sub_00000001443C3950(int, int, int);   // 0x00000001443C3950

// 0x00000001443C3850
int sub_00000001443C3850(Object_1443C3850* pArg1, int nArg2, int nArg3)
{
    if (sub_00000001443C3720(pArg1, nArg2, 0))
    {
        int nLocal1 = sub_00000001443C3780(pArg1, nArg2, 0);
        int nLocal2 = pArg1->n03 == 1 ? nLocal1 : nArg3 + nLocal1;
        return sub_00000001443C3950(nLocal2, 0, 255);
    }
    else
        return nArg3;
}

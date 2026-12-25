// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444DE900;
struct Object_1444DE900_1;
struct Object_1444DE900_1
{
    char _unk0x00[0xB2760];
    unsigned char nB2760;                   // 0xB2760
};
struct Object_1444DE900
{
    char _unk0x00[0x2F8];
    int n2F8;                               // 0x2F8
};

// 0x00000001444DE900
void sub_00000001444DE900(Object_1444DE900_1* pArg1, double dArg2, double dArg3, double dArg4)
{
    Object_1444DE900* pLocal1 = (Object_1444DE900*)(&pArg1->nB2760);
    double dLocal2 = dArg3 - dArg4;
    pLocal1->n2F8 = 0;
    if (0.1 > dLocal2 || 187.5 >= dArg2)
        --pLocal1->n2F8;
    if (dLocal2 > 0.5)
        ++pLocal1->n2F8;
}

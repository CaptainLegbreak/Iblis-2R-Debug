// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443B9610;
struct Object_1443B9610_1;
struct Object_1443B9610_1
{
    char _unk0x00[0x35C];
    int n35C;                               // 0x35C
    char _unk0x360[0x41E0];
    int n4540;                              // 0x4540
};
struct Object_1443B9610
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

int sub_00000001443B97B0(int, int, int);   // 0x00000001443B97B0

// 0x00000001443B9610
void sub_00000001443B9610(Object_1443B9610* pArg1, Object_1443B9610_1* pArg2, int nArg3)
{
    pArg1->n00 = sub_00000001443B97B0(nArg3, pArg2->n35C, pArg2->n4540);
    pArg1->n04 = sub_00000001443B97B0(nArg3 + 1, pArg2->n35C, pArg2->n4540);
}

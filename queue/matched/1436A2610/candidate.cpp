// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436A2610;
struct Object_1436A2610_1;
struct Object_1436A2610
{
    char _unk0x00[0x7C0];
    Object_1436A2610_1* p7C0;           // 0x7C0
};
struct Object_1436A2610_1
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
};


// 0x00000001436A2610
bool sub_00000001436A2610(Object_1436A2610* pArg1)
{
    return (!pArg1->p7C0 || pArg1->p7C0->n30 == 2) == false ? 0 : 1;
}

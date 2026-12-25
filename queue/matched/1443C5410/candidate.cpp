// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443C5410;
struct Object_1443C5410
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};

int sub_00000001443C7090(int, int, int);   // 0x00000001443C7090

// 0x00000001443C5410
void sub_00000001443C5410(Object_1443C5410* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    pArg1->n02 = sub_00000001443C7090(pArg1->n02, nArg2, nArg3);
    pArg1->n00 = sub_00000001443C7090(pArg1->n00, nArg4, nArg5);
}

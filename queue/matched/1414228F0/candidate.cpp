// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414228F0;
struct Object_1414228F0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x47];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x47];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x47];
    unsigned char nE0;                      // 0xE0
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
int sub_00000001406014D0(void*, void*, int, int);   // 0x00000001406014D0
bool sub_0000000140FFCA60();   // 0x0000000140FFCA60

// 0x00000001414228F0
void sub_00000001414228F0(Object_1414228F0* pArg1, int* pArg2)
{
    if (sub_0000000140FFCA60())
    {
        switch (*pArg2)
        {
        case 101:
            sub_00000001406014D0(sub_000000014033DC20(&pArg1->n08), nullptr, 0, 0);
            break;
        case 102:
            sub_00000001406014D0(sub_000000014033DC20(&pArg1->n50), nullptr, 0, 0);
            break;
        case 103:
            sub_00000001406014D0(sub_000000014033DC20(&pArg1->n98), nullptr, 0, 0);
            break;
        case 104:
            sub_00000001406014D0(sub_000000014033DC20(&pArg1->nE0), nullptr, 0, 0);
        }
    }
}

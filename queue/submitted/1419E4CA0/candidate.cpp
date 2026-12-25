// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419E4CA0;
struct Object_1419E4CA0
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x27];
    float fB0;                              // 0xB0
    int nB4;                                // 0xB4
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0
double sub_0000000143AF0230(void*);   // 0x0000000143AF0230

// 0x00000001419E4CA0
void sub_00000001419E4CA0(Object_1419E4CA0* pArg1)
{
    pArg1->fB0 = (float)sub_0000000143AF0230(sub_000000014033DC20(&pArg1->n88));
    pArg1->nB4 = sub_0000000143A6B4B0((char const*)sub_000000014033DC20(&pArg1->n88));
}

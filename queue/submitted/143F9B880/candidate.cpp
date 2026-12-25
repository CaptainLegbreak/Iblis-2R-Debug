// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F9B880;
struct Object_143F9B880
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
    unsigned char n99;                      // 0x99
    unsigned char n9A;                      // 0x9A
};

// 0x0000000143F9B880
void sub_0000000143F9B880(Object_143F9B880* pArg1, int nArg2, unsigned char nArg3)
{
    switch (nArg2)
    {
    case 0:
        pArg1->n98 = nArg3;
        break;
    case 1:
        pArg1->n99 = nArg3;
        break;
    case 2:
        pArg1->n9A = nArg3;
    }
}

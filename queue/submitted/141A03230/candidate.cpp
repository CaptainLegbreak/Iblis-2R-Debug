// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A03230;
struct Object_141A03230
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB];
    int n0C;                                // 0x0C
};

// 0x0000000141A03230
int sub_0000000141A03230(Object_141A03230* pArg1)
{
    switch (pArg1->n00)
    {
    case 22:
        return 3;
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
    case 19:
    case 20:
        return 2;
    case 21:
        return 1;
    case 1:
        return pArg1->n0C;
    }
    return 0;
}

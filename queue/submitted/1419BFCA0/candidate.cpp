// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419BFCA0;
struct Object_1419BFCA0
{
    char _unk0x00[0x88];
    char c88;                               // 0x88
    char _unk0x89[0x7];
    int n90;                                // 0x90
};

// 0x00000001419BFCA0
bool sub_00000001419BFCA0(Object_1419BFCA0* pArg1)
{
    if (pArg1->n90 & 0x400000)
    {
        switch (pArg1->c88)
        {
        case 68:
        case 83:
        case 87:
        case 99:
        case 100:
        case 115:
        case 119:
            return false;
        }
        return true;
    }
    switch (pArg1->c88)
    {
    case 36:
    case 42:
    case 46:
    case 91:
    case 92:
    case 94:
    case 124:
        return true;
    case 40:
    case 41:
    case 43:
    case 63:
    case 123:
    case 125:
        return (pArg1->n90 & 0x800000) != 0;
    case 34:
    case 47:
        return (pArg1->n90 & 0x1000000) != 0;
    }
    return false;
}

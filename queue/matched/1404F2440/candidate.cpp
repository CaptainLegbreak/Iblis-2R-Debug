// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404F2440;
#pragma pack(push, 1)
struct Object_1404F2440
{
    char _unk0x00[0x1];
    int n01;                                // 0x01
};
#pragma pack(pop)

void sub_0000000140369D20(int);   // 0x0000000140369D20

// 0x00000001404F2440
void sub_00000001404F2440(Object_1404F2440* pArg1)
{
    int nLocal1 = pArg1->n01;
    int nLocal2;
    switch ((unsigned int)nLocal1)
    {
    case 1:
        nLocal2 = 1;
        break;
    case 2:
        nLocal2 = 2;
        break;
    case 3:
        nLocal2 = 3;
        break;
    case 4:
        nLocal2 = 4;
        break;
    case 5:
        nLocal2 = 5;
        break;
    case 6:
        nLocal2 = 6;
        break;
    case 7:
        nLocal2 = 11;
        break;
    case 8:
        nLocal2 = 12;
        break;
    case 9:
        nLocal2 = 13;
        break;
    case 10:
        nLocal2 = 14;
        break;
    case 11:
        nLocal2 = 15;
        break;
    case 12:
        nLocal2 = 16;
        break;
    case 13:
        nLocal2 = 17;
        break;
    case 14:
        nLocal2 = 18;
        break;
    case 15:
        nLocal2 = 19;
        break;
    case 16:
        nLocal2 = 20;
        break;
    case 17:
        nLocal2 = 21;
        break;
    case 18:
        nLocal2 = 22;
        break;
    case 19:
        nLocal2 = 23;
        break;
    case 20:
        nLocal2 = 24;
        break;
    case 21:
        nLocal2 = 25;
        break;
    case 24:
        nLocal2 = 27;
        break;
    case 23:
        nLocal2 = 26;
        break;
    case 26:
        nLocal2 = 29;
        break;
    case 25:
        nLocal2 = 28;
        break;
    case 27:
        nLocal2 = 32;
        break;
    default:
        nLocal2 = 10;
    }
    sub_0000000140369D20(nLocal2);
}

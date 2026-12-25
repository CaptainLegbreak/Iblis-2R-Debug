// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140EA8AD0;
struct Object_140EA8AD0_1;
struct Object_140EA8AD0_1
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
    char _unk0x15[0xB];
    unsigned char n20;                      // 0x20
};
struct Object_140EA8AD0
{
    char _unk0x00[0x44];
    unsigned short n44;                     // 0x44
    char _unk0x46[0x4];
    unsigned char n4A;                      // 0x4A
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180

// 0x0000000140EA8AD0
bool sub_0000000140EA8AD0(Object_140EA8AD0_1* pArg1, short nArg2, void* pArg3, void* pArg4)
{
    if (sub_00000001409A5180(pArg4, 12, 0) == 1)
        return false;
    if (nArg2 == 331)
    {
        if (sub_00000001409A5180(pArg4, 12, 1) == 1)
            return false;
        Object_140EA8AD0* pLocal1 = (Object_140EA8AD0*)(&pArg1->n20);
        switch (pLocal1->n44)
        {
        case 2:
            if (pLocal1->n4A && !sub_00000001409A5180(pArg4, 12, 8))
                return true;
            break;
        case 0:
            if (!sub_00000001409A5180(pArg4, 12, 7))
                return true;
        }
        return false;
    }
    if (nArg2 == 177 && pArg1->n14 == 1 && !sub_00000001409A5180(pArg4, 12, 1) && !sub_00000001409A5180(pArg4, 12, 0))
        return true;
    if (nArg2 == 201 && pArg1->n14 == 2 && !sub_00000001409A5180(pArg4, 12, 1) && !sub_00000001409A5180(pArg4, 12, 0))
        return true;
    return false;
}

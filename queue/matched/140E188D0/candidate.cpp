// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140E188D0;
struct Object_140E188D0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x4];
    unsigned char n14;                      // 0x14
    char _unk0x15[0xA3];
    unsigned char nB8;                      // 0xB8
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
int sub_0000000140E0D9A0(void*);   // 0x0000000140E0D9A0

// 0x0000000140E188D0
bool sub_0000000140E188D0(Object_140E188D0* pArg1, short nArg2, void* pArg3, void* pArg4)
{
    if (nArg2 >= 537 && nArg2 <= 539 && sub_0000000140E0D9A0(pArg1->p08) && pArg1->n14 == 1 && !pArg1->nB8)
        return true;
    if (sub_00000001409A5180(pArg4, 40, 0))
    {
        switch (nArg2)
        {
        case 511:
            if (!sub_00000001409A5180(pArg4, 40, 4))
                return true;
            break;
        case 520:
            if (!sub_00000001409A5180(pArg4, 40, 10) && !sub_00000001409A5180(pArg4, 40, 5))
                return true;
            break;
        case 513:
            if (!sub_00000001409A5180(pArg4, 40, 6))
                return true;
            break;
        case 521:
            if (!sub_00000001409A5180(pArg4, 40, 7))
                return true;
            break;
        case 515:
            if (!sub_00000001409A5180(pArg4, 40, 8))
                return true;
            break;
        case 512:
            if (!sub_00000001409A5180(pArg4, 40, 9))
                return true;
        }
    }
    return false;
}

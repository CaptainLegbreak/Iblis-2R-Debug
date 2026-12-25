// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_140F29540;
struct Object_140F29540_1;
struct Object_140F29540_1
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140F29540
{
    char _unk0x00[0x8];
    Object_140F29540_1* p08;                // 0x08
    char _unk0x10[0x4];
    unsigned char n14;                      // 0x14
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180

// 0x0000000140F29540
bool sub_0000000140F29540(Object_140F29540* pArg1, short nArg2, void* pArg3, void* pArg4)
{
    if (nArg2 == 367)
    {
        if (!sub_00000001409A5180(pArg4, 26, 0) && !sub_00000001409A5180(pArg4, 26, 15) && pArg1->n14 == 1)
            return true;
        if (Byte(pArg1->p08->n106) == Byte(1) && sub_00000001409A5180(pArg4, 26, 0) && sub_00000001409A5180(pArg4, 26, 7))
            return true;
        if (Byte(pArg1->p08->n106) != Byte(1) && sub_00000001409A5180(pArg4, 26, 0) && !sub_00000001409A5180(pArg4, 26, 9))
            return true;
    }
    else if (nArg2 == 246)
    {
        if (Byte(pArg1->p08->n106) == Byte(1) && sub_00000001409A5180(pArg4, 26, 0) && sub_00000001409A5180(pArg4, 26, 6))
            return true;
        if (Byte(pArg1->p08->n106) != Byte(1) && sub_00000001409A5180(pArg4, 26, 0) && !sub_00000001409A5180(pArg4, 26, 8))
            return true;
    }
    return false;
}

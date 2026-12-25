// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct UNIT;

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void sub_0000000140DA04C0(D2GameStrc*, UNIT*, unsigned char);   // 0x0000000140DA04C0

// 0x0000000140F37BD0
int sub_0000000140F37BD0(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (!sub_00000001409A5180(pLocal1, 19, 0) && !sub_00000001409A5180(pLocal1, 19, 15) || sub_00000001409A5180(pLocal1, 19, 13) || sub_00000001409A5180(pLocal1, 19, 14))
        sub_0000000140DA04C0(pArg1, pArg2, 17);
    return 0;
}

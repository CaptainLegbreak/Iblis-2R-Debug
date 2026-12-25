// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

unsigned short sub_0000000140A3FCB0(void*, int);   // 0x0000000140A3FCB0
// iblis: differs this caller does not show the class behind the pointer
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0

// 0x000000014054FFE0
bool sub_000000014054FFE0(UNIT* pArg1, UNIT* pArg2)
{
    return ITEMSIsA(pArg1, 22) && ITEMSIsA(pArg2, 18) && sub_0000000140A3FCB0(pArg1, 0) == sub_0000000140A3FCB0(pArg2, 0);
}

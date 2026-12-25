// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

void* sub_00000001405F0F40(UNIT*);   // 0x00000001405F0F40

// 0x00000001405F2350
void sub_00000001405F2350(UNIT* pArg1)
{
    int* pLocal1 = (int*)sub_00000001405F0F40(pArg1);
    if (pLocal1)
    {
        *pLocal1 |= 8;
        *pLocal1 &= -2;
    }
}

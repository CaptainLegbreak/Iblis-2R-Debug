// When 0x14008D3E0 allows it and flag 9 (0x1400CE500) is clear, sets 0x1F to false through 0x1400CDE00. Written
// from the disassembly.

bool sub_000000014036B2B0();   // 0x000000014036B2B0
unsigned char sub_00000001404032B0(int nIndex);   // 0x00000001404032B0
void sub_0000000140403610(int nId, bool bValue);   // 0x0000000140403610

// 0x00000001404D7FD0
void sub_00000001404D7FD0()
{
    if (sub_000000014036B2B0() && !sub_00000001404032B0(9))
    {
        sub_0000000140403610(0x1F, false);
    }
}

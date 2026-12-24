bool sub_000000014158FA10();   // 0x000000014158FA10

// 0x00000001405130C0
bool sub_00000001405130C0(char* pThis)
{
    return *(int*)(pThis + 0xE40) == 0 && sub_000000014158FA10();
}

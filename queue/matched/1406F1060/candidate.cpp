void sub_00000001406F1160(bool bValue);   // 0x00000001406F1160

// 0x00000001406F1060
void sub_00000001406F1060(char* pThis)
{
    sub_00000001406F1160(*(int*)(pThis + 0xC) != 0);
}

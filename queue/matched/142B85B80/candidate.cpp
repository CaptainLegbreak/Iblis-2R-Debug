// Sets the nine slots through 0x140F8AE90: slot i is on when i is below the count. Written from the disassembly.

void sub_0000000143024B10(int nSlot, bool bEnabled);   // 0x0000000143024B10

// 0x0000000142B85B80
void sub_0000000142B85B80(void* pUnused, int nCount)
{
    for (int i = 0; i < 9; ++i)
    {
        sub_0000000143024B10(i, i < nCount);
    }
}

// Forwarder: calls 0x140BF6A40 with the two arguments and the fixed values 0x18, 0x10, 0 and 1.0f. Written from the
// disassembly (sibling of 0x140BF65B0).

void sub_00000001424BFCB0(void* pFirst, void* pSecond, int nValue, int nFlags, int nMode, float fScale);   // 0x00000001424BFCB0

// 0x00000001424C0E80
void sub_00000001424C0E80(void* pFirst, void* pSecond)
{
    sub_00000001424BFCB0(pFirst, pSecond, 0x18, 0x10, 0, 1.0f);
}

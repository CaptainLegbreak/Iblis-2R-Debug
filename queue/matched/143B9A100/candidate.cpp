// Reads two 16-bit values with 0x141322720 and combines them high word first. Written from the disassembly.

int sub_0000000143B9A0B0(void* pReader);   // 0x0000000143B9A0B0

// 0x0000000143B9A100
int sub_0000000143B9A100(void* pReader)
{
    const int nHigh = sub_0000000143B9A0B0(pReader);
    return (nHigh << 16) + sub_0000000143B9A0B0(pReader);
}

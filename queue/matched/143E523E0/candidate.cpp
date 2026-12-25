// Moves a ring buffer's write position on by one; the names are placeholders.
struct Ring_143E523E0
{
    char _unk0x00[0x8];
    char aBuffer[0x80];                     // 0x08
    unsigned long long nWrite;              // 0x88
    unsigned long long nRead;               // 0x90
};
unsigned long long sub_0000000143E84AA0(void*);   // 0x0000000143E84AA0

// 0x0000000143E523E0
void sub_0000000143E523E0(Ring_143E523E0* pRing)
{
    if (pRing->nWrite != pRing->nRead)
        pRing->nWrite = sub_0000000143E84AA0(pRing->aBuffer) == 1 ? 0 : (pRing->nWrite + 1) % sub_0000000143E84AA0(pRing->aBuffer);
}

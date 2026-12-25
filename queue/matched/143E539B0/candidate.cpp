// The code of 0x0000000143E523E0 with other addresses and constants; the names are placeholders.
struct Ring_143E539B0
{
    char _unk0x00[0x8];
    char aBuffer[0x158];                     // 0x08
    unsigned long long n160;              // 0x160
    unsigned long long n168;               // 0x168
};
unsigned long long sub_0000000143E84E00(void*);   // 0x0000000143E84E00

// 0x0000000143E539B0
void sub_0000000143E539B0(Ring_143E539B0* pRing)
{
    if (pRing->n160 != pRing->n168)
        pRing->n160 = sub_0000000143E84E00(pRing->aBuffer) == 1 ? 0 : (pRing->n160 + 1) % sub_0000000143E84E00(pRing->aBuffer);
}

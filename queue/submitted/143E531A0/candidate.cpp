// The code of 0x0000000143E523E0 with other addresses and constants; the names are placeholders.
struct Ring_143E531A0
{
    char _unk0x00[0x8];
    char aBuffer[0x218];                     // 0x08
    unsigned long long n220;              // 0x220
    unsigned long long n228;               // 0x228
};
unsigned long long sub_0000000143E84CC0(void*);   // 0x0000000143E84CC0

// 0x0000000143E531A0
void sub_0000000143E531A0(Ring_143E531A0* pRing)
{
    if (pRing->n220 != pRing->n228)
        pRing->n220 = sub_0000000143E84CC0(pRing->aBuffer) == 1 ? 0 : (pRing->n220 + 1) % sub_0000000143E84CC0(pRing->aBuffer);
}

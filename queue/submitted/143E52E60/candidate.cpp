// The code of 0x0000000143E523E0 with other addresses and constants; the names are placeholders.
struct Ring_143E52E60
{
    char _unk0x00[0x8];
    char aBuffer[0xA8];                     // 0x08
    unsigned long long nB0;              // 0xB0
    unsigned long long nB8;               // 0xB8
};
unsigned long long sub_0000000143E84C40(void*);   // 0x0000000143E84C40

// 0x0000000143E52E60
void sub_0000000143E52E60(Ring_143E52E60* pRing)
{
    if (pRing->nB0 != pRing->nB8)
        pRing->nB0 = sub_0000000143E84C40(pRing->aBuffer) == 1 ? 0 : (pRing->nB0 + 1) % sub_0000000143E84C40(pRing->aBuffer);
}

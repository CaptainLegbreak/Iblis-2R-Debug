// The code of 0x0000000143E523E0 with other addresses and constants; the names are placeholders.
struct Ring_143E52D90
{
    char _unk0x00[0x8];
    char aBuffer[0xA0];                     // 0x08
    unsigned long long nA8;              // 0xA8
    unsigned long long nB0;               // 0xB0
};
unsigned long long sub_0000000143E84C20(void*);   // 0x0000000143E84C20

// 0x0000000143E52D90
void sub_0000000143E52D90(Ring_143E52D90* pRing)
{
    if (pRing->nA8 != pRing->nB0)
        pRing->nA8 = sub_0000000143E84C20(pRing->aBuffer) == 1 ? 0 : (pRing->nA8 + 1) % sub_0000000143E84C20(pRing->aBuffer);
}

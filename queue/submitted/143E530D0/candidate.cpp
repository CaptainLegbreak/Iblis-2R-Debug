// The code of 0x0000000143E523E0 with other addresses and constants; the names are placeholders.
struct Ring_143E530D0
{
    char _unk0x00[0x8];
    char aBuffer[0x258];                     // 0x08
    unsigned long long n260;              // 0x260
    unsigned long long n268;               // 0x268
};
unsigned long long sub_0000000143E84CA0(void*);   // 0x0000000143E84CA0

// 0x0000000143E530D0
void sub_0000000143E530D0(Ring_143E530D0* pRing)
{
    if (pRing->n260 != pRing->n268)
        pRing->n260 = sub_0000000143E84CA0(pRing->aBuffer) == 1 ? 0 : (pRing->n260 + 1) % sub_0000000143E84CA0(pRing->aBuffer);
}

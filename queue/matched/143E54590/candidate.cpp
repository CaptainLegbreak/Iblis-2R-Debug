// The code of 0x0000000143E523E0 with other addresses and constants; the names are placeholders.
struct Ring_143E54590
{
    char _unk0x00[0x8];
    char aBuffer[0xC8];                     // 0x08
    unsigned long long nD0;              // 0xD0
    unsigned long long nD8;               // 0xD8
};
unsigned long long sub_0000000143E84FE0(void*);   // 0x0000000143E84FE0

// 0x0000000143E54590
void sub_0000000143E54590(Ring_143E54590* pRing)
{
    if (pRing->nD0 != pRing->nD8)
        pRing->nD0 = sub_0000000143E84FE0(pRing->aBuffer) == 1 ? 0 : (pRing->nD0 + 1) % sub_0000000143E84FE0(pRing->aBuffer);
}

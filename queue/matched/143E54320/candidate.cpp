// The code of 0x0000000143E523E0 with other addresses and constants; the names are placeholders.
struct Ring_143E54320
{
    char _unk0x00[0x8];
    char aBuffer[0x198];                     // 0x08
    unsigned long long n1A0;              // 0x1A0
    unsigned long long n1A8;               // 0x1A8
};
unsigned long long sub_0000000143E84F80(void*);   // 0x0000000143E84F80

// 0x0000000143E54320
void sub_0000000143E54320(Ring_143E54320* pRing)
{
    if (pRing->n1A0 != pRing->n1A8)
        pRing->n1A0 = sub_0000000143E84F80(pRing->aBuffer) == 1 ? 0 : (pRing->n1A0 + 1) % sub_0000000143E84F80(pRing->aBuffer);
}

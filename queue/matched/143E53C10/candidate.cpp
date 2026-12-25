// The code of 0x0000000143E523E0 with other addresses and constants; the names are placeholders.
struct Ring_143E53C10
{
    char _unk0x00[0x8];
    char aBuffer[0x60];                     // 0x08
    unsigned long long n68;              // 0x68
    unsigned long long n70;               // 0x70
};
unsigned long long sub_0000000143E84E60(void*);   // 0x0000000143E84E60

// 0x0000000143E53C10
void sub_0000000143E53C10(Ring_143E53C10* pRing)
{
    if (pRing->n68 != pRing->n70)
        pRing->n68 = sub_0000000143E84E60(pRing->aBuffer) == 1 ? 0 : (pRing->n68 + 1) % sub_0000000143E84E60(pRing->aBuffer);
}

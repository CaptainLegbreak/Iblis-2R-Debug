// The code of 0x0000000143E523E0 with other addresses and constants; the names are placeholders.
struct Ring_143E52650
{
    char _unk0x00[0x8];
    char aBuffer[0x2E8];                     // 0x08
    unsigned long long n2F0;              // 0x2F0
    unsigned long long n2F8;               // 0x2F8
};
unsigned long long sub_0000000143E84B00(void*);   // 0x0000000143E84B00

// 0x0000000143E52650
void sub_0000000143E52650(Ring_143E52650* pRing)
{
    if (pRing->n2F0 != pRing->n2F8)
        pRing->n2F0 = sub_0000000143E84B00(pRing->aBuffer) == 1 ? 0 : (pRing->n2F0 + 1) % sub_0000000143E84B00(pRing->aBuffer);
}

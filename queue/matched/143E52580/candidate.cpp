// The code of 0x0000000143E523E0 with other addresses and constants; the names are placeholders.
struct Ring_143E52580
{
    char _unk0x00[0x8];
    char aBuffer[0x298];                     // 0x08
    unsigned long long n2A0;              // 0x2A0
    unsigned long long n2A8;               // 0x2A8
};
unsigned long long sub_0000000143E84AE0(void*);   // 0x0000000143E84AE0

// 0x0000000143E52580
void sub_0000000143E52580(Ring_143E52580* pRing)
{
    if (pRing->n2A0 != pRing->n2A8)
        pRing->n2A0 = sub_0000000143E84AE0(pRing->aBuffer) == 1 ? 0 : (pRing->n2A0 + 1) % sub_0000000143E84AE0(pRing->aBuffer);
}

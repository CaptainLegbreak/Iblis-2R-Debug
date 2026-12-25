// The code of 0x0000000143E523E0 with other addresses and constants; the names are placeholders.
struct Ring_143E53CD0
{
    char _unk0x00[0x8];
    char aBuffer[0x48];                     // 0x08
    unsigned long long n50;              // 0x50
    unsigned long long n58;               // 0x58
};
unsigned long long sub_0000000143E84E80(void*);   // 0x0000000143E84E80

// 0x0000000143E53CD0
void sub_0000000143E53CD0(Ring_143E53CD0* pRing)
{
    if (pRing->n50 != pRing->n58)
        pRing->n50 = sub_0000000143E84E80(pRing->aBuffer) == 1 ? 0 : (pRing->n50 + 1) % sub_0000000143E84E80(pRing->aBuffer);
}

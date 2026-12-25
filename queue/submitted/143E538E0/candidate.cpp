// The code of 0x0000000143E523E0 with other addresses and constants; the names are placeholders.
struct Ring_143E538E0
{
    char _unk0x00[0x8];
    char aBuffer[0x118];                     // 0x08
    unsigned long long n120;              // 0x120
    unsigned long long n128;               // 0x128
};
unsigned long long sub_0000000143E84DE0(void*);   // 0x0000000143E84DE0

// 0x0000000143E538E0
void sub_0000000143E538E0(Ring_143E538E0* pRing)
{
    if (pRing->n120 != pRing->n128)
        pRing->n120 = sub_0000000143E84DE0(pRing->aBuffer) == 1 ? 0 : (pRing->n120 + 1) % sub_0000000143E84DE0(pRing->aBuffer);
}

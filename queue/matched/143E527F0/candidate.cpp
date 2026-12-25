// The code of 0x0000000143E523E0 with other addresses and constants; the names are placeholders.
struct Ring_143E527F0
{
    char _unk0x00[0x8];
    char aBuffer[0x1D8];                     // 0x08
    unsigned long long n1E0;              // 0x1E0
    unsigned long long n1E8;               // 0x1E8
};
unsigned long long sub_0000000143E84B40(void*);   // 0x0000000143E84B40

// 0x0000000143E527F0
void sub_0000000143E527F0(Ring_143E527F0* pRing)
{
    if (pRing->n1E0 != pRing->n1E8)
        pRing->n1E0 = sub_0000000143E84B40(pRing->aBuffer) == 1 ? 0 : (pRing->n1E0 + 1) % sub_0000000143E84B40(pRing->aBuffer);
}

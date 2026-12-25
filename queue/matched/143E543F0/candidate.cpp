// The code of 0x0000000143E523E0 with other addresses and constants; the names are placeholders.
struct Ring_143E543F0
{
    char _unk0x00[0x8];
    char aBuffer[0x358];                     // 0x08
    unsigned long long n360;              // 0x360
    unsigned long long n368;               // 0x368
};
unsigned long long sub_0000000143E84FA0(void*);   // 0x0000000143E84FA0

// 0x0000000143E543F0
void sub_0000000143E543F0(Ring_143E543F0* pRing)
{
    if (pRing->n360 != pRing->n368)
        pRing->n360 = sub_0000000143E84FA0(pRing->aBuffer) == 1 ? 0 : (pRing->n360 + 1) % sub_0000000143E84FA0(pRing->aBuffer);
}

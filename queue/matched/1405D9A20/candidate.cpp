// The code of 0x0000000140F82220 with other addresses and constants; the names are placeholders.
struct Unk_14113A160
{
    const void* pVtable;   // +0x00
};

extern const void* const g_0000000145C3CC48;   // 0x0000000145C3CC48

void sub_00000001405D9960(void* pMember);   // 0x00000001405D9960
void sub_00000001403FCB10(void* pThis);   // 0x00000001403FCB10

// 0x00000001405D9A20
void sub_00000001405D9A20(Unk_14113A160* pThis)
{
    pThis->pVtable = &g_0000000145C3CC48;
    sub_00000001405D9960(reinterpret_cast<char*>(pThis) + 0x40);
    sub_00000001403FCB10(pThis);
}

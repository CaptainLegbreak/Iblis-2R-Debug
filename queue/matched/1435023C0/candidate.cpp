// The code of 0x0000000143472940 with other addresses and constants; the names are placeholders.
struct Unk_141139DB0
{
    const void* pVtable;   // +0x00
};

extern const void* const g_000000014820B290;   // 0x000000014820B290

void sub_0000000143503730(void* pMember);   // 0x0000000143503730
float sub_00000001434FFE80(void*);   // 0x00000001434FFE80

// 0x00000001435023C0
void sub_00000001435023C0(Unk_141139DB0* pThis)
{
    pThis->pVtable = &g_000000014820B290;
    sub_0000000143503730(reinterpret_cast<char*>(pThis) + 0x90);
    sub_00000001434FFE80(pThis);
}

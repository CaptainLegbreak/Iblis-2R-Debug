// D2R-only: resets the vtable, destroys the member at +50, then runs the base cleanup. Written from the disassembly.

struct Unk_14113A160
{
    const void* pVtable;   // +0x00
};

extern const void* const g_0000000145D926E8;   // 0x0000000145D926E8

void sub_0000000140386370(void* pMember);   // 0x0000000140386370
void sub_00000001403FCB10(void* pThis);   // 0x00000001403FCB10

// 0x0000000140F82220
void sub_0000000140F82220(Unk_14113A160* pThis)
{
    pThis->pVtable = &g_0000000145D926E8;
    sub_0000000140386370(reinterpret_cast<char*>(pThis) + 0x50);
    sub_00000001403FCB10(pThis);
}

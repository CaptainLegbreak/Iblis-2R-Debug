// D2R-only: resets the vtable, destroys the member at +8, then runs the base cleanup. Written from the disassembly.

struct Unk_141139DB0
{
    const void* pVtable;   // +0x00
};

extern const void* const g_00000001481EF1C8;   // 0x00000001481EF1C8

void sub_0000000143471D90(void* pMember);   // 0x0000000143471D90
void sub_0000000143471B30(void* pThis);   // 0x0000000143471B30

// 0x0000000143472940
void sub_0000000143472940(Unk_141139DB0* pThis)
{
    pThis->pVtable = &g_00000001481EF1C8;
    sub_0000000143471D90(reinterpret_cast<char*>(pThis) + 0x8);
    sub_0000000143471B30(pThis);
}

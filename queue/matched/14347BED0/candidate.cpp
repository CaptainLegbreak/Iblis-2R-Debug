// The code of 0x0000000143472940 with other addresses and constants; the names are placeholders.
struct Unk_141139DB0
{
    const void* pVtable;   // +0x00
};

extern const void* const g_00000001481F00D8;   // 0x00000001481F00D8
// iblis: differs the object is seen here through a placeholder type of this unit

void sub_0000000143427350(void* pMember);   // 0x0000000143427350
void sub_0000000143452310(void* pThis);   // 0x0000000143452310
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x000000014347BED0
void sub_000000014347BED0(Unk_141139DB0* pThis)
{
    pThis->pVtable = &g_00000001481F00D8;
    sub_0000000143427350(reinterpret_cast<char*>(pThis) + 0x88);
    sub_0000000143452310(pThis);
}

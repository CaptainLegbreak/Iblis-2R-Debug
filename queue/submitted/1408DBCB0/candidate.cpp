// The code of 0x00000001405D9A20 with other addresses and constants; the names are placeholders.
struct Unk_14113A160
{
    const void* pVtable;   // +0x00
};

extern const void* const g_0000000145CB4D30;   // 0x0000000145CB4D30
// iblis: differs the object is seen here through a placeholder type of this unit

void FreeBuffer(void* pMember);   // 0x0000000140335510
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001408DBC80(void* pThis);   // 0x00000001408DBC80

// 0x00000001408DBCB0
void sub_00000001408DBCB0(Unk_14113A160* pThis)
{
    pThis->pVtable = &g_0000000145CB4D30;
    FreeBuffer(reinterpret_cast<char*>(pThis) + 0x98);
    sub_00000001408DBC80(pThis);
}

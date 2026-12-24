// Starting point from Iblis-Resurrected, ReleaseAssert 0x1413C0190 (another build of the same source): right about what the function does, not about Debug's exact form.
// Calls slot 10 of the interface at +0x18 when its slot 4 reports bit 0. Written from the disassembly.

struct sub_0000000143D157E0_Interface;

struct sub_0000000143D157E0_InterfaceVTable
{
    void* aUnknown[4];
    unsigned char (*pfGetState)(sub_0000000143D157E0_Interface* pThis);   // +0x20
    void* aUnknown28[5];
    void (*pfUpdate)(sub_0000000143D157E0_Interface* pThis);   // +0x50
};

struct sub_0000000143D157E0_Interface
{
    const sub_0000000143D157E0_InterfaceVTable* pVTable;
};

struct sub_0000000143D157E0_Self
{
    char _unk0x00[0x18];
    sub_0000000143D157E0_Interface tInterface;       // +0x18
};

// 0x0000000143D157E0
void sub_0000000143D157E0(sub_0000000143D157E0_Self* pSelf)
{
    sub_0000000143D157E0_Interface* pInterface = &pSelf->tInterface;
    if (pInterface->pVTable->pfGetState(pInterface) & 1)
    {
        pInterface->pVTable->pfUpdate(pInterface);
    }
}

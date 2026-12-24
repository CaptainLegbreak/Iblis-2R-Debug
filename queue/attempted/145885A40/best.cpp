// "Not implemented" exception constructor: the base constructor 0x141BBC2E0 with the message and the argument,
// then the derived vtable 0x1420CCCF0. Written from the disassembly as a plain function.

struct sub_0000000145885A40_Exception
{
    const void* pVtable;
};

void sub_0000000145884C70(sub_0000000145885A40_Exception* pException, const char* szMessage, void* pArg);   // 0x0000000145884C70
extern const void* const g_000000014950AF68;   // 0x000000014950AF68

// 0x0000000145885A40
sub_0000000145885A40_Exception* sub_0000000145885A40(sub_0000000145885A40_Exception* pException, void* pArg)
{
    sub_0000000145884C70(pException, "Not implemented", pArg);
    pException->pVtable = &g_000000014950AF68;
    return pException;
}

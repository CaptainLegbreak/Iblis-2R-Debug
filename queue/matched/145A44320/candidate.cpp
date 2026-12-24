// Looks up the entry 0x141C6EBC0 gives for the key 0x141C6FDF0 computes, and hands the argument to 0x141C6EB20 on
// it. Written from the disassembly.

int sub_0000000145A439B0(void* pObject);   // 0x0000000145A439B0
void* sub_0000000145A43DD0(void* pObject, int nKey);   // 0x0000000145A43DD0
void* sub_0000000145A424A0(void* pEntry, void* pArg);   // 0x0000000145A424A0

// 0x0000000145A44320
void* sub_0000000145A44320(void* pObject, void* pArg)
{
    return sub_0000000145A424A0(sub_0000000145A43DD0(pObject, sub_0000000145A439B0(pObject)), pArg);
}

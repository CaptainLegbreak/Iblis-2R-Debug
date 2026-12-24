// Forwards to 0x14100D6D0 with the member at +0x18, the flag and a zero fourth argument. Written from the
// disassembly.

struct sub_0000000143171FA0_Object
{
    char _unk0x00[0x18];
    unsigned char aMember[0x8];                      // +0x18
};
void* sub_0000000143172250(void* pArg1, void* pArg2, bool bArg3, void* pArg4, void* pArg5, int nArg6, int nArg7);   // 0x0000000143172250

// 0x0000000143171FA0
void* sub_0000000143171FA0(sub_0000000143171FA0_Object* pObject, bool bFlag, void* pArg3, int nArg4, int nArg5)
{
    return sub_0000000143172250(pObject, pObject->aMember, bFlag, nullptr, pArg3, nArg4, nArg5);
}

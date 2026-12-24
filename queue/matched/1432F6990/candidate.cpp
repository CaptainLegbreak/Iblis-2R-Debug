// Forwards to 0x141098B30 for the device at +0x80 of the owner (+0x20) with the member at +0x58, a zero and the two
// arguments; returns the result pointer. Written from the disassembly.

struct sub_00000001432F6990_Owner
{
    char _unk0x00[0x80];
    void* pDevice;                                   // +0x80
};

struct sub_00000001432F6990_Object
{
    char _unk0x00[0x20];
    sub_00000001432F6990_Owner* pOwner;                     // +0x20
    char _unk0x28[0x58 - 0x28];
    void* pMember;                                   // +0x58
};

void sub_00000001432C7520(void* pDevice, void* pResult, void* pMember, int nZero, void* pArg, int nArg);   // 0x00000001432C7520

// 0x00000001432F6990
void* sub_00000001432F6990(sub_00000001432F6990_Object* pObject, void* pResult, void* pArg, int nArg)
{
    sub_00000001432C7520(pObject->pOwner->pDevice, pResult, pObject->pMember, 0, pArg, nArg);
    return pResult;
}

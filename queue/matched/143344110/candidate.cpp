// Forwards the arguments to 0x1410A5F10 with the object and its member at +0xC0. Written from the disassembly.

struct sub_0000000143344110_Object
{
    char _unk0x00[0xC0];
    void* pC0;                                  // +0xC0
};

void sub_0000000143310750(sub_0000000143344110_Object* pObject, void* pMember, int nArg2, int nArg3, int nArg4, int nArg5, void* pArg6);   // 0x0000000143310750

// 0x0000000143344110
void sub_0000000143344110(sub_0000000143344110_Object* pObject, int nArg2, int nArg3, int nArg4, int nArg5, void* pArg6)
{
    sub_0000000143310750(pObject, pObject->pC0, nArg2, nArg3, nArg4, nArg5, pArg6);
}

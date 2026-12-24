// Destructor body: resets the vtable to 0x141E67248, releases the handle at +0x18 (0x141A64A20), clears it and runs the base
// destructor 0x1410FFE20. Written from the disassembly as a plain function.

struct Unk_141138940;

struct sub_0000000143429000_Object
{
    const void* pVtable;                             // +0x00
    char _unk0x08[0x18 - 0x8];
    void* pHandle;                                   // +0x18
};

extern const void* const g_00000001481D94F0;   // 0x00000001481D94F0
void sub_000000014533DB30(void* pObject);   // 0x000000014533DB30
void sub_00000001433D7CB0(Unk_141138940* pThis);   // 0x00000001433D7CB0

// 0x0000000143429000
void sub_0000000143429000(sub_0000000143429000_Object* pObject)
{
    pObject->pVtable = &g_00000001481D94F0;
    sub_000000014533DB30(pObject->pHandle);
    pObject->pHandle = nullptr;
    sub_00000001433D7CB0(reinterpret_cast<Unk_141138940*>(pObject));
}

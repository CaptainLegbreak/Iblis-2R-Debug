// Starting point from Iblis-2R, Release 0x140BB6D30 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000143DD7AD0  hands an object a large state block through its third virtual slot: the caller's block when
// one is given, otherwise a default one built on the stack, initialised and torn down around the call. Returns the
// object's int at +0x08.

struct sub_0000000143DD7AD0_State
{
    char aData[0xEBC0];
};

struct sub_0000000143DD7AD0_Object;
struct sub_0000000143DD7AD0_ObjectVtbl
{
    void* pfnSlot0;
    void* pfnSlot1;
    void (*pfnApply)(sub_0000000143DD7AD0_Object* pThis, sub_0000000143DD7AD0_State* pState);   // 0x10
};
struct sub_0000000143DD7AD0_Object
{
    sub_0000000143DD7AD0_ObjectVtbl* pVtbl;   // 0x00
    int nValue;                               // 0x08
};

void sub_0000000143CAA5C0(sub_0000000143DD7AD0_State* pState);   // 0x0000000143CAA5C0
void sub_0000000140B8BF70(sub_0000000143DD7AD0_State* pState);

// 0x0000000143DD7AD0
int sub_0000000143DD7AD0(sub_0000000143DD7AD0_Object* pObject, sub_0000000143DD7AD0_State* pState)
{
    if (pState)
    {
        pObject->pVtbl->pfnApply(pObject, pState);
    }
    else
    {
        sub_0000000143DD7AD0_State tState;
        sub_0000000143CAA5C0(&tState);
        pObject->pVtbl->pfnApply(pObject, &tState);
        sub_0000000140B8BF70(&tState);
    }
    return pObject->nValue;
}

typedef int (*Callback_140DBCA80)(void* a, void* b);
struct Obj_140DBCA80 { char pad[0x10]; Callback_140DBCA80 pfnCallback; void* pA; void* pB; int nFailed; };

// 0x00000001442C0600
void sub_00000001442C0600(Obj_140DBCA80* pObj)
{
    if (pObj->pfnCallback)
        pObj->nFailed |= pObj->pfnCallback(pObj->pA, pObj->pB) == 0;
}

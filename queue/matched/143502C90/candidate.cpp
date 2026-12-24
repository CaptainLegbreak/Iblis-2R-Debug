struct Obj_140AAAE60 { void* vtbl; void* pHandle; char pad[0x28]; bool bDone; };

// 0x0000000143502C90
bool sub_0000000143502C90(const Obj_140AAAE60* pThis)
{
    return !pThis->pHandle || pThis->bDone;
}

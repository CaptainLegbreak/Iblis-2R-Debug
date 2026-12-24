void sub_0000000143AE6CC0(void* p);   // 0x0000000143AE6CC0
struct Obj_14130DD20 { char pad[0x80]; void* pData; };

// 0x000000014385B860
void sub_000000014385B860(Obj_14130DD20* pThis)
{
    if (pThis->pData)
        sub_0000000143AE6CC0(pThis->pData);
}

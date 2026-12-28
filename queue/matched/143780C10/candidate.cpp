struct Ctx_140B532B0 { void* p0; int n8; char aC[0xC]; void* p18; void* p20; };
void sub_0000000143780DA0(void* a, void* b, void* c, void* d, int e, char* f); // 0x0000000143780DA0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143780C10
void bcGenericError(Ctx_140B532B0* pCtx, void** ppValue)
{
    sub_0000000143780DA0(pCtx->p18, pCtx->p20, *ppValue, pCtx->p0, pCtx->n8, pCtx->aC);
}

// Converts the second argument with sub_0000000140380FB0 and passes the result on with the first.
void* sub_0000000140380FB0(void* pValue);   // 0x0000000140380FB0
struct Binding_14130E0A0;
struct Source_14130E0A0;
void sub_000000014037A360(Binding_14130E0A0* pThis, Source_14130E0A0* pSource);   // 0x000000014037A360

// 0x0000000140387C20
void sub_0000000140387C20(void* pThis, void* pValue)
{
    sub_000000014037A360((Binding_14130E0A0*)pThis, (Source_14130E0A0*)(sub_0000000140380FB0(pValue)));
}

// Calls the function in the global pointer at 0x1418A86E8 with the second argument.
typedef void (*FreeFunc)(void* pValue);
extern FreeFunc gpfn_00000001418A86E8;   // 0x0000000149ADA078

// 0x00000001436A0380
void sub_00000001436A0380(void* pUnused, void* pValue)
{
    return gpfn_00000001418A86E8(pValue);
}

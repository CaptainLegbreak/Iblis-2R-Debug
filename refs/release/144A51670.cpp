// Starting point from Iblis-2R, Release 0x1414A8FA0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct JsonValue_1412DD920;
extern JsonValue_1412DD920 g_0000000141DCF2B0;
void* sub_00000001414A8EB0(void* pObject, const char* szKey, void* pArg);
void sub_0000000145A42040(void* pResult, void* pValue);   // 0x0000000145A42040
// 0x0000000144A51670
void* sub_0000000144A51670(void* pObject, void* pResult, void* pArg, void* pDefault)
{
    void* pValue = sub_00000001414A8EB0(pObject, "region", pArg);
    if (pValue == &g_0000000141DCF2B0)
        pValue = pDefault;
    sub_0000000145A42040(pResult, pValue);
    return pResult;
}

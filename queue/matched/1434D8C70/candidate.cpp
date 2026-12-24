// 0x00000001434D8C70  true when 0x1411701D0 finds the expected value without an error
// D2R-only: calls the lookup with an error flag (cleared first); true only when no error was raised and the
// result is the second argument.

void* sub_0000000143533E40(void* pObject, void* pExpected, void* pArg, bool* pbError);   // 0x0000000143533E40

// 0x00000001434D8C70
bool sub_00000001434D8C70(void* pObject, void* pExpected, void* pArg)
{
    bool bError = false;
    void* pResult = sub_0000000143533E40(pObject, pExpected, pArg, &bError);
    return !bError && pResult == pExpected;
}

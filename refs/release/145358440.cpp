// Starting point from Iblis-2R, Release 0x1413ABDD0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct SecHandle_1413ABDD0
{
    unsigned long long dwLower;
    unsigned long long dwUpper;
};

typedef int (*QueryContextAttributesFn)(SecHandle_1413ABDD0* phContext, unsigned long ulAttribute, void* pBuffer);

struct SecurityFunctionTable_1413ABDD0
{
    char aPad00[0x58];
    QueryContextAttributesFn QueryContextAttributesA;   // +0x58
};

struct Library_1413AE050
{
    void* p00;
    SecurityFunctionTable_1413ABDD0* pTable;    // +0x08
};

struct SchannelContext_1413ABDD0
{
    char aPad00[0x50];
    SecHandle_1413ABDD0 hContext;   // +0x50
};

Library_1413AE050* sub_00000001453627C0();   // 0x00000001453627C0
struct Filter_1413B03F0;
void sub_00000001453618B0(Filter_1413B03F0* pThis, int nLevel, const char* szText);   // 0x00000001453618B0

// 0x0000000145358440
void* sub_0000000145358440(SchannelContext_1413ABDD0* pSsl)
{
    if (pSsl->hContext.dwLower == 0 && pSsl->hContext.dwUpper == 0)
    {
        sub_00000001453618B0((Filter_1413B03F0*)pSsl, 1, "schannel context is not initialized");
        return nullptr;
    }

    void* pCert = nullptr;
    if (sub_00000001453627C0()->pTable->QueryContextAttributesA(&pSsl->hContext, 0x53, &pCert) != 0)
    {
        sub_00000001453618B0((Filter_1413B03F0*)pSsl, 1, "schannel error querying remote certificate");
        return nullptr;
    }

    return pCert;
}

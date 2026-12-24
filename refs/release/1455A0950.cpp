// Starting point from Iblis-2R, Release 0x14137E250 (another build of the same source): right about what the function does, not about Debug's exact form.
extern "C" void* memset(void* pDst, int nVal, unsigned long long nSize);
#pragma intrinsic(memset)

struct Item_1406B48B0;

struct List_1406B48B0
{
    Item_1406B48B0** ppItems;
    int nCount;
};

struct sub_00000001455A0950_Text
{
    void* pUnused00;
    char* pData;
    long long nLength;
    char pad18[0x18];
    int nState;
    int nUnused34;
    void* pCurrent;
    List_1406B48B0 tInner;
};

void sub_00000001406B48B0(List_1406B48B0* pThis);

// 0x00000001455A0950
void sub_00000001455A0950(sub_00000001455A0950_Text* pText)
{
    pText->pCurrent = nullptr;
    sub_00000001406B48B0(&pText->tInner);
    memset(&pText->nState, 0, sizeof(pText->nState));
    pText->pData[0] = '\0';
    pText->nLength = 0;
}

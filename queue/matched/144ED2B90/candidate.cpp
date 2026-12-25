// The code of 0x0000000144E50C60 with other addresses and constants; the names are placeholders.
// iblis: std:c++17
struct Service_144ED2B90
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Dispatch(unsigned int uServiceHash, int nKind, unsigned int uMethod, void* pFirst, void* pSecond);
};

void* sub_0000000144B0C690();   // 0x0000000144B0C690

// 0x0000000144ED2B90
void sub_0000000144ED2B90(unsigned int uMethod, void* pFirst, void* pSecond)
{
    Service_144ED2B90* pService = (Service_144ED2B90*)sub_0000000144B0C690();
    pService->Dispatch(0x62DA0891, 35, uMethod, pFirst, pSecond);
}

// iblis: std:c++17
// Calls a method of the service object by its number; the names are placeholders.
struct Service_144E50C60
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Dispatch(unsigned int uServiceHash, int nKind, unsigned int uMethod, void* pFirst, void* pSecond);
};

void* sub_0000000144B0C690();   // 0x0000000144B0C690

// 0x0000000144E50C60
void sub_0000000144E50C60(unsigned int uMethod, void* pFirst, void* pSecond)
{
    Service_144E50C60* pService = (Service_144E50C60*)sub_0000000144B0C690();
    pService->Dispatch(0x65446991, 1, uMethod, pFirst, pSecond);
}

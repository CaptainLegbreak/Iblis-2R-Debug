// The code of 0x0000000144E50C60 with other addresses and constants; the names are placeholders.
// iblis: std:c++17
struct Service_144EE5320
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Dispatch(unsigned int uServiceHash, int nKind, unsigned int uMethod, void* pFirst, void* pSecond);
};

void* sub_0000000144B0C690();   // 0x0000000144B0C690

// 0x0000000144EE5320
void sub_0000000144EE5320(unsigned int uMethod, void* pFirst, void* pSecond)
{
    Service_144EE5320* pService = (Service_144EE5320*)sub_0000000144B0C690();
    pService->Dispatch(0xDD1CE7C2, 2, uMethod, pFirst, pSecond);
}

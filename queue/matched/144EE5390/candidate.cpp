// The code of 0x0000000144E50C60 with other addresses and constants; the names are placeholders.
// iblis: std:c++17
struct Service_144EE5390
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Dispatch(unsigned int uServiceHash, int nKind, unsigned int uMethod, void* pFirst, void* pSecond);
};

void* sub_0000000144B0C690();   // 0x0000000144B0C690

// 0x0000000144EE5390
void sub_0000000144EE5390(unsigned int uMethod, void* pFirst, void* pSecond)
{
    Service_144EE5390* pService = (Service_144EE5390*)sub_0000000144B0C690();
    pService->Dispatch(0xDD1CE7C2, 3, uMethod, pFirst, pSecond);
}

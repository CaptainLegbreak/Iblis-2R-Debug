// The code of 0x0000000144E50C60 with other addresses and constants; the names are placeholders.
// iblis: std:c++17
struct Service_144EDF640
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Dispatch(unsigned int uServiceHash, int nKind, unsigned int uMethod, void* pFirst, void* pSecond);
};

void* sub_0000000144B0C690();   // 0x0000000144B0C690

// 0x0000000144EDF640
void sub_0000000144EDF640(unsigned int uMethod, void* pFirst, void* pSecond)
{
    Service_144EDF640* pService = (Service_144EDF640*)sub_0000000144B0C690();
    pService->Dispatch(0xC12828F9, 5, uMethod, pFirst, pSecond);
}

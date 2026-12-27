// iblis: eh:sc
struct D2File140B28AD0Strc;

extern void* g_000000014820DD50[];   // 0x000000014820DD50
extern void* g_000000014820DD98[];   // 0x000000014820DD98
void* Base_14351A780(void*, void*);   // 0x0000000143518FF0
namespace IOWin32FileUnit {
bool SetCursor(D2File140B28AD0Strc* pArg1, long long nArg2);   // 0x000000014351B370
}

struct Base_14351AE90
{
    void** pVtbl;                           // 0x00
    Base_14351AE90(void* pArg2)
    {
        Base_14351A780((void**)this, pArg2);
        pVtbl = g_000000014820DD50;
    }
    ~Base_14351AE90();                      // 0x000000014351C610
};

struct D2File140B28AD0Strc : Base_14351AE90
{
    char _unk0x08[0x10];
    void* p18;                              // 0x18
    long long n20;                          // 0x20
    D2File140B28AD0Strc(void* hFile, long long nHigh);
};

// 0x000000014351AE90
D2File140B28AD0Strc::D2File140B28AD0Strc(void* hFile, long long nHigh)
    : Base_14351AE90(nullptr)
{
    pVtbl = g_000000014820DD98;
    p18 = hFile;
    n20 = -1;
    IOWin32FileUnit::SetCursor(this, 0);
}

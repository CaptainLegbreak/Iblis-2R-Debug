// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void* __stdcall GetStdHandle(int);

void sub_0000000145326AD0(void*, void*, void*, int);   // 0x0000000145326AD0

// 0x00000001453269D0
void sub_00000001453269D0(void* pArg1, void* pArg2, int nArg3)
{
    sub_0000000145326AD0(GetStdHandle(-11), pArg1, pArg2, nArg3);
}

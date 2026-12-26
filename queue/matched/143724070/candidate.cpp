// iblis: eh:a
struct HResult_143725EA0 { int n00; HResult_143725EA0(int); };
HResult_143725EA0 sub_0000000143725EA0();   // 0x0000000143725EA0
int sub_00000001437232B0(const HResult_143725EA0&);   // 0x00000001437232B0
// iblis: differs it takes the code by reference
void sub_00000001437236A0(void*, void*, void*);   // 0x00000001437236A0
// 0x0000000143724070
int sub_0000000143724070(char* pArg1, void* pArg2, void* pArg3)
{
    try
    {
        void* pLocal = pArg1 + 8;
        sub_00000001437236A0(pLocal, &pArg2, &pArg3);
        return 0;
    }
    catch (...)
    {
        return sub_00000001437232B0(sub_0000000143725EA0());
    }
}

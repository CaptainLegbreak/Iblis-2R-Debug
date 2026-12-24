void __cdecl common_exit(int nReturnCode, int nCleanup, int nReturnMode);   // 0x0000000143ACF0B0

// 0x0000000143ACF480
extern "C" void __cdecl _cexit()
{
    common_exit(0, 0, 1);
}

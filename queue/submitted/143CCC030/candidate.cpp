// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* bcToSeconds(void*);   // 0x000000014041FFC0
void* bcFromSeconds(void*);   // 0x000000014057FE30
void* sub_000000014068DAB0(void*, void*);   // 0x000000014068DAB0
bool sub_0000000140755210(long long, long long);   // 0x0000000140755210
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
extern "C" int rand();
void sub_0000000143CD3990(void*, void*);   // 0x0000000143CD3990

// 0x0000000143CCC030
void* sub_0000000143CCC030(void* pArg1, void* pArg2)
{
    if (sub_0000000140755210((long long)pArg1, (long long)pArg2))
    {
        void* pLocal2 = bcToSeconds(pArg2);
        void* pLocal3 = bcToSeconds(pArg1);
        LogWrite("s_ErrorCat", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\ClientLeaderboardService.cpp", 0x62C, "GetRandomTimeBetween failure: minSeconds %llu, maxSeconds: %llu", pLocal3, pLocal2);
        sub_0000000143CD3990(&pArg1, &pArg2);
    }
    volatile long long nLocal4 = (long long)rand();
    void* pLocal5 = bcToSeconds(pArg2);
    void* pLocal7 = bcFromSeconds((void*)(nLocal4 % (long long)((unsigned long long)((char*)(void*)((char*)pLocal5 - (char*)bcToSeconds(pArg1)) + 1))));
    void* pLocal1 = sub_000000014068DAB0(pArg1, pLocal7);
    return pLocal1;
}

// Starting point from Iblis-2R, Release 0x1404A1510 (another build of the same source): right about what the function does, not about Debug's exact form.
union _LARGE_INTEGER { long long QuadPart; };
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(_LARGE_INTEGER* lpPerformanceCount);
typedef long long (*FrequencyGetter)();
extern FrequencyGetter g_0000000149AEEF38;   // 0x0000000149AEEF38

// Inlined across files (LTCG).
struct TimePoint_1404A1510 { unsigned long long nValue; };
inline TimePoint_1404A1510 TIME_Now()
{
    _LARGE_INTEGER tCounter;
    QueryPerformanceCounter(&tCounter);
    const unsigned long long nCounter = tCounter.QuadPart;
    const unsigned long long nFrequency = g_0000000149AEEF38();
    const unsigned long long nWhole = nCounter / nFrequency;
    const unsigned long long nPart = nCounter % nFrequency;
    TimePoint_1404A1510 tNow = { nWhole * 1000000000 + nPart * 1000000000 / nFrequency };
    return tNow;
}

struct Span_1404A1510
{
    const char* pData;
    unsigned long long nSize;
};

struct Text_1404A20B0
{
    const char* pBegin;
    const char* pEnd;
};

struct Sink_1404A1510
{
    void* pTarget;                          // 0x00
    int nId;                                // 0x08
    char _unk0x0C[0x2A8 - 0x0C];
    TimePoint_1404A1510 tLastSend;          // 0x2A8
};

struct Queues_1404A20B0
{
    void Add(int nValue, const Text_1404A20B0* pText);   // 0x0000000140FC7030
};

// 0x0000000140FC6E10
void sub_0000000140FC6E10(Sink_1404A1510* pSink, Span_1404A1510* pSpan)
{
    Text_1404A20B0 tRange = { pSpan->pData, pSpan->pData + pSpan->nSize };
    ((Queues_1404A20B0*)(pSink->pTarget))->Add(pSink->nId, (const Text_1404A20B0*)&tRange);
    pSink->tLastSend = TIME_Now();
}

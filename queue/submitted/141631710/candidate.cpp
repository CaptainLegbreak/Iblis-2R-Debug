struct TimedPanel_141631710
{
    char _unk0x00[0x168];
    unsigned long long timestamp;
    float delay;
    float duration;
};

unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
void* sub_000000014037A6E0(void* pArg1, void* pArg2);   // 0x000000014037A6E0

// 0x0000000141631710
bool sub_0000000141631710(TimedPanel_141631710* pArg1)
{
    unsigned long long now = TIME_GetNanoseconds();
    long long nDiff = (long long)sub_000000014037A6E0((void*)now, (void*)pArg1->timestamp);
    long long elapsed = nDiff / 1000000;
    return elapsed <= pArg1->delay * 1000.0f || elapsed >= (pArg1->delay + pArg1->duration) * 1000.0f;
}

// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern "C" __declspec(dllimport) void SleepConditionVariableSRW(void*, void*, int, int);

// 0x00000001437968D0
void bcWaitForConditionVariable(void* cond_, void* lock)
{
    void* cond = cond_;
    void* srw = lock;
    SleepConditionVariableSRW(cond, srw, -1, 0);
}

// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern "C" __declspec(dllimport) int WaitForSingleObject(void*, int);

// 0x00000001437ADE90
bool bcTryWaitForSemaphore(void** sem_)
{
    void* sem = *sem_;
    int result = WaitForSingleObject(sem, 0);
    return result == 0;
}

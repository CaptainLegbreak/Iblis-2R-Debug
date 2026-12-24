// Starting point from Iblis-2R, Release 0x1407B1B90 (another build of the same source): right about what the function does, not about Debug's exact form.
int sub_0000000140362420(char* szBuffer, unsigned long long nBufferSize, const char* szFormat, ...);   // 0x0000000140362420
void sub_000000014378FA70(const char* szName);   // 0x000000014378FA70
void sub_00000001407B20B0(void* pOwner, int nIndex);

struct NetThread_1407B1B90
{
    void* pOwner;        // 0x00
    char _unk0x08[0x18];
    int nIndex;          // 0x20
};

// Thread entry: names the thread "NetThread <n>" and runs its loop.
// 0x0000000142A33A30
unsigned int sub_0000000142A33A30(NetThread_1407B1B90* pThread)
{
    char szName[0x20];
    sub_0000000140362420(szName, sizeof(szName), "NetThread %d", pThread->nIndex);
    sub_000000014378FA70(szName);
    sub_00000001407B20B0(pThread->pOwner, pThread->nIndex);
    return 0;
}

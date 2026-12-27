// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437EA600;
struct Object_1437EA600
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x10];
};

void* sub_0000000143A45001(int, int);   // 0x0000000143A45001
int sub_0000000143A451E7(void*, void*);   // 0x0000000143A451E7
int sub_0000000143A451ED(void*, void*);   // 0x0000000143A451ED
extern "C" __declspec(dllimport) void CloseHandle(void*);
extern "C" __declspec(dllimport) int GetCurrentProcessId();
extern "C" __declspec(dllimport) int GetCurrentThreadId();

// 0x00000001437EA600
void sub_00000001437EA600(int* pArg1, int nArg2, unsigned int* pArg3, int* pArg4)
{
    *pArg3 = 0;
    *pArg4 = 0;
    void* pLocal1 = sub_0000000143A45001(4, 0);
    if (pLocal1 != (void*)-1)
    {
        Object_1437EA600 tLocal2;
        tLocal2.n00 = 28;
        if (sub_0000000143A451E7(pLocal1, &tLocal2))
        {
            int nLocal3 = GetCurrentProcessId();
            while (sub_0000000143A451ED(pLocal1, &tLocal2))
            {
                if (tLocal2.n08 != 0 && tLocal2.n0C == nLocal3)
                {
                    if (*pArg3 < nArg2)
                    {
                        pArg1[(unsigned long long)*pArg3] = tLocal2.n08;
                        ++*pArg3;
                    }
                    ++*pArg4;
                }
            }
        }
        CloseHandle(pLocal1);
    }
    if (*pArg3 == 0)
    {
        pArg1[0] = GetCurrentThreadId();
        *pArg3 = 1;
        *pArg4 = 1;
    }
}

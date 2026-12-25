// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall send(void*, void*, int, int);
extern "C" __declspec(dllimport) int __stdcall WSAGetLastError();

extern char g_0000000149CF49D0[];   // 0x0000000149CF49D0
extern char g_000000014B89C1CC[];   // 0x000000014B89C1CC
void sub_00000001453398B0(void*, char const*, ...);   // 0x00000001453398B0
void* sub_000000014533CE70(int);   // 0x000000014533CE70

// 0x0000000145339950
int sub_0000000145339950(void* pArg1, void* pArg2, unsigned long long nArg3)
{
    while (nArg3)
    {
        int nLocal1 = send(pArg1, pArg2, *(int*)&nArg3, 0);
        if (nLocal1 < 0 || (unsigned long long)(long long)nLocal1 > nArg3)
        {
            sub_00000001453398B0((void*)5000, (char const*)g_0000000149CF49D0, pArg1, nLocal1, *(int*)&nArg3, nLocal1 < 0 ? WSAGetLastError() : 0, nLocal1 < 0 ? (void*)sub_000000014533CE70(WSAGetLastError()) : (void*)g_000000014B89C1CC);
            return -1;
        }
        pArg2 = &((char*)pArg2)[nLocal1];
        nArg3 -= (long long)nLocal1;
    }
    return 0;
}

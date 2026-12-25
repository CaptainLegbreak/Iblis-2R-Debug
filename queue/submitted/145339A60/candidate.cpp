// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall recv(void*, void*, int, int);
extern "C" __declspec(dllimport) int __stdcall WSAGetLastError();
struct Object_145339A60;
struct Object_145339A60
{
    int n00;                            // 0x00
};

extern char g_0000000149CF4A08[];   // 0x0000000149CF4A08
extern char g_0000000149CF4A38[];   // 0x0000000149CF4A38
extern char g_0000000149CF4A70[];   // 0x0000000149CF4A70
extern char g_000000014B89C1CD[];   // 0x000000014B89C1CD
extern "C" int* _errno();
void sub_00000001453398B0(void*, char const*, ...);   // 0x00000001453398B0
void* sub_000000014533CE70(int);   // 0x000000014533CE70

// 0x0000000145339A60
int sub_0000000145339A60(void* pArg1, void* pArg2, int nArg3)
{
    while (nArg3)
    {
        int nLocal1 = recv(pArg1, pArg2, nArg3, 0);
        if (nLocal1 < 0 && ((Object_145339A60*)_errno())->n00 == 4)
        {
            sub_00000001453398B0((void*)1000, (char const*)g_0000000149CF4A08);
            continue;
        }
        if (!nLocal1 || nLocal1 < 0 || nLocal1 > nArg3)
        {
            int nLocal2 = 0;
            int nLocal3 = 0;
            if (WSAGetLastError() != 0x2733)
            {
                nLocal2 = 1;
            }
            if (nLocal2)
            {
                sub_00000001453398B0((void*)5000, (char const*)g_0000000149CF4A38, pArg1, nLocal1, nArg3, nLocal1 < 0 ? WSAGetLastError() : 0, nLocal1 < 0 ? (void*)sub_000000014533CE70(WSAGetLastError()) : (void*)g_000000014B89C1CD);
            }
            else
            {
                if (nLocal3)
                {
                    sub_00000001453398B0((void*)1000, (char const*)g_0000000149CF4A70, pArg1);
                }
            }
            return nLocal1 < 0 && WSAGetLastError() == 0x2733 ? -2 : -1;
        }
        pArg2 = &((char*)pArg2)[nLocal1];
        nArg3 -= nLocal1;
    }
    return 0;
}

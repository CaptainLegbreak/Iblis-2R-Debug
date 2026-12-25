// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void* __stdcall socket(int, int, int);
extern "C" __declspec(dllimport) int __stdcall htonl(int);
extern "C" __declspec(dllimport) int __stdcall setsockopt(void*, int, int, void*, int);
extern "C" __declspec(dllimport) int __stdcall bind(void*, void*, int);
extern "C" __declspec(dllimport) int __stdcall getsockname(void*, void*, void*);
extern "C" __declspec(dllimport) int __stdcall listen(void*, int);
extern "C" __declspec(dllimport) int __stdcall connect(void*, void*, int);
extern "C" __declspec(dllimport) void* __stdcall accept(void*, int, int);
extern "C" __declspec(dllimport) int __stdcall send(void*, void*, int, int);
extern "C" __declspec(dllimport) int __stdcall recv(void*, void*, int, int);
extern "C" __declspec(dllimport) void __stdcall closesocket(void*);
struct Object_1436B6AF0;
struct Object_1436B6AF0_1;
struct Object_1436B6AF0_2;
struct Object_1436B6AF0
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    int n04;                            // 0x04
    void* _unk0x08[1];
};
struct Object_1436B6AF0_2
{
    int _unk0x00[3];
};
struct Object_1436B6AF0_1
{
    Object_1436B6AF0_2 a00[2];
};

extern char g_0000000149AE0AF0[];   // 0x0000000149AE0AF0
int sub_000000014369C770(char*, unsigned long long, char const*, ...);   // 0x000000014369C770
extern "C" void* memset(void*, int, unsigned long long);
extern "C" int memcmp(const void*, const void*, unsigned long long);
extern "C" unsigned long long strlen(const char*);

// 0x00000001436B6AF0
int sub_00000001436B6AF0(int nArg1, int nArg2, int nArg3, void* pArg4)
{
    int nLocal1 = 16;
    int nLocal2 = 1;
    void* pLocal3 = socket(2, 1, 6);
    if (pLocal3 == (void*)-1)
    {
        return -1;
    }
    Object_1436B6AF0 tLocal4;
    memset(&tLocal4, 0, 16);
    tLocal4.n00 = 2;
    tLocal4.n04 = htonl(0x7F000001);
    tLocal4.n02 = 0;
    ((long long*)pArg4)[1] = -1;
    ((long long*)pArg4)[0] = -1;
    if (setsockopt(pLocal3, 0xFFFF, 4, &nLocal2, 4) == -1)
    {
    }
    else
    {
        if (bind(pLocal3, &tLocal4, 16) == -1)
        {
        }
        else
        {
            if (getsockname(pLocal3, &tLocal4, &nLocal1) == -1)
            {
            }
            else
            {
                if (listen(pLocal3, 1) == -1)
                {
                }
                else
                {
                    ((long long*)pArg4)[0] = (long long)socket(2, 1, 0);
                    if (((long long*)pArg4)[0] == -1)
                    {
                    }
                    else
                    {
                        if (connect((void*)((long long*)pArg4)[0], &tLocal4, 16) == -1)
                        {
                        }
                        else
                        {
                            ((long long*)pArg4)[1] = (long long)accept(pLocal3, 0, 0);
                            if (((long long*)pArg4)[1] == -1)
                            {
                            }
                            else
                            {
                                Object_1436B6AF0_1 tLocal5;
                                sub_000000014369C770((char*)(&tLocal5.a00[0]), 12, (char const*)g_0000000149AE0AF0, pArg4);
                                unsigned long long nLocal6 = strlen((const char*)(&tLocal5.a00[0]));
                                if ((long long)send((void*)((long long*)pArg4)[0], &tLocal5.a00[0], *(int*)((char*)&nLocal6 + 0), 0) != nLocal6)
                                {
                                }
                                else
                                {
                                    if ((long long)recv((void*)((long long*)pArg4)[1], &tLocal5.a00[1], 12, 0) != nLocal6)
                                    {
                                    }
                                    else
                                    {
                                        if (memcmp(&tLocal5.a00[0], &tLocal5.a00[1], nLocal6))
                                        {
                                        }
                                        else
                                        {
                                            closesocket(pLocal3);
                                            return 0;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    closesocket(pLocal3);
    closesocket((void*)((long long*)pArg4)[0]);
    closesocket((void*)((long long*)pArg4)[1]);
    return -1;
}

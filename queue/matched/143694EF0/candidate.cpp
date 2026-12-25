// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall recv(void*, void*, int, int);
extern "C" __declspec(dllimport) int __stdcall WSAGetLastError();
struct Object_143667480_1;
struct Object_143694BA0;
struct Object_143695800_1;
struct Object_143694EF0;
struct Object_143694EF0_1;
struct Object_143694EF0_2;
struct Object_143694EF0_3;
struct Object_143694EF0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    char _unk0x20[0xD9C];
    int nDBC;                           // 0xDBC
};
struct Object_143694EF0_1
{
    char _unk0x00[0x1F0];
    long long a1F0[1];
};
struct Object_143694EF0_2
{
    int n00;                            // 0x00
};
struct Object_143694EF0_3
{
    long long _unk0x00[32];
};

extern char g_0000000149ADDA60[];   // 0x0000000149ADDA60
void* sub_0000000143667480(int, Object_143667480_1*, void*);   // 0x0000000143667480
void sub_0000000143694BA0(Object_143694BA0*, void*, ...);   // 0x0000000143694BA0
void* sub_0000000143695800(Object_143695800_1*, int, void*, long long);   // 0x0000000143695800

// 0x0000000143694EF0
void* sub_0000000143694EF0(Object_143694EF0* pArg1, int nArg2, void* pArg3, long long nArg4, Object_143694EF0_2* pArg5)
{
    do
    {
    } while (false);
    do
    {
    } while (false);
    Object_143694EF0_1* pLocal2 = (Object_143694EF0_1*)pArg1->p18;
    void* pLocal3 = (void*)pLocal2->a1F0[nArg2];
    void* pLocal1 = sub_0000000143695800((Object_143695800_1*)pLocal2, nArg2, pArg3, nArg4);
    if ((long long)pLocal1 > 0)
    {
        pArg5->n00 = 0;
        return pLocal1;
    }
    pLocal1 = (void*)(long long)recv(pLocal3, pArg3, *(int*)&nArg4, 0);
    pArg5->n00 = 0;
    if (pLocal1 == (void*)-1)
    {
        int nLocal4 = WSAGetLastError();
        if (nLocal4 == 0x2733)
        {
            pArg5->n00 = 81;
        }
        else
        {
            Object_143694EF0_3 tLocal5;
            sub_0000000143694BA0((Object_143694BA0*)pArg1, g_0000000149ADDA60, sub_0000000143667480(nLocal4, (Object_143667480_1*)(&tLocal5), (void*)256));
            pArg1->nDBC = nLocal4;
            pArg5->n00 = 56;
        }
    }
    return pLocal1;
}

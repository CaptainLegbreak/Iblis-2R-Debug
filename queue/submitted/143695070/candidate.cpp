// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall send(void*, void*, int, int);
extern "C" __declspec(dllimport) int __stdcall WSAGetLastError();
struct Object_143667480_1;
struct Object_143694BA0;
struct Object_143695070;
struct Object_143695070_1;
struct Object_143695070_2;
struct Object_143695070_3;
struct Object_143695070
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    char _unk0x20[0xD9C];
    int nDBC;                           // 0xDBC
};
struct Object_143695070_1
{
    char _unk0x00[0x1F0];
    long long a1F0[1];
};
struct Object_143695070_2
{
    int n00;                            // 0x00
};
struct Object_143695070_3
{
    long long _unk0x00[32];
};

extern char g_0000000149ADDA48[];   // 0x0000000149ADDA48
void* sub_0000000143667480(int, Object_143667480_1*, void*);   // 0x0000000143667480
void sub_0000000143694BA0(Object_143694BA0*, void*, ...);   // 0x0000000143694BA0
int sub_0000000143695620(void*, void*, int);   // 0x0000000143695620

// 0x0000000143695070
void* sub_0000000143695070(Object_143695070* pArg1, int nArg2, void* pArg3, void* pArg4, Object_143695070_2* pArg5)
{
    do
    {
    } while (false);
    do
    {
    } while (false);
    Object_143695070_1* pLocal1 = (Object_143695070_1*)pArg1->p18;
    void* pLocal2 = (void*)pLocal1->a1F0[nArg2];
    if (sub_0000000143695620(pArg1, pLocal1, nArg2))
    {
        pArg5->n00 = 27;
        return (void*)0xFFFFFFFFFFFFFFFFULL;
    }
    void* pLocal3 = (void*)(long long)send(pLocal2, pArg3, *(int*)&pArg4, 0);
    pArg5->n00 = 0;
    if (pLocal3 == (void*)-1)
    {
        int nLocal4 = WSAGetLastError();
        if (nLocal4 == 0x2733)
        {
            pLocal3 = 0;
            pArg5->n00 = 81;
        }
        else
        {
            Object_143695070_3 tLocal5;
            sub_0000000143694BA0((Object_143694BA0*)pArg1, g_0000000149ADDA48, sub_0000000143667480(nLocal4, (Object_143667480_1*)(&tLocal5), (void*)256));
            pArg1->nDBC = nLocal4;
            pArg5->n00 = 55;
        }
    }
    return pLocal3;
}

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall recv(void*, void*, int, int);
extern "C" __declspec(dllimport) int __stdcall WSAGetLastError();
struct Object_143694E20;
struct Object_143694E20
{
    void* p00;                          // 0x00
};


// 0x0000000143694E20
int sub_0000000143694E20(void* pArg1, void* pArg2, void* pArg3, Object_143694E20* pArg4)
{
    void* pLocal1 = (void*)(long long)recv(pArg1, pArg2, *(int*)&pArg3, 0);
    if (pLocal1 == (void*)-1)
    {
        int nLocal2 = WSAGetLastError();
        unsigned char nLocal3 = (nLocal2 == 0x2733) == false ? 0 : 1;
        pArg4->p00 = 0;
        if (nLocal3)
        {
            return 81;
        }
        return 56;
    }
    pArg4->p00 = pLocal1;
    return 0;
}

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall ioctlsocket(void*, int, void*);
extern "C" __declspec(dllimport) int __stdcall WSAGetLastError();
struct Object_1436723F0_1;
struct Object_1435E87F0;
struct Object_1435E87F0_1;
struct Object_1435E87F0_2;
struct Object_1435E87F0_3;
struct Object_1435E87F0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
};
struct Object_1435E87F0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int _unk0x0C;
    void* _unk0x10[1];
};
struct Object_1435E87F0_2
{
    long long _unk0x00[32];
};
struct Object_1435E87F0_3
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

int bcWin32Result(int);   // 0x00000001432C7A90
void* sub_0000000143537150(void*, void*);   // 0x0000000143537150
void* sub_0000000143667390(int);   // 0x0000000143667390
int sub_00000001436723F0(Object_1436723F0_1*, void*, void*);   // 0x00000001436723F0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435E87F0
void sub_00000001435E87F0(Object_1435E87F0_3* pArg1, Object_1435E87F0* pArg2, void* pArg3, void* pArg4, int nArg5)
{
    if (pArg2->p00 == (void*)-1)
    {
        pArg2->p00 = pArg4;
        Object_1435E87F0_1 tLocal1;
        tLocal1.n04 = 1;
        unsigned char nLocal2 = ioctlsocket(pArg4, -0x7FFB9982, &tLocal1.n04) != -1 ? true : false;
        if (!nLocal2)
        {
            do
            {
                tLocal1.n08 = bcWin32Result(WSAGetLastError());
                tLocal1.n00 = tLocal1.n08;
                Object_1435E87F0_2 tLocal3;
                sub_0000000143537150(&tLocal3, &tLocal1);
                if (true)
                {
                    LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_curl.windows.cpp", 205, "Failed to set socket non-blocking mode. Error(%d): %s", tLocal1.n00, &tLocal3);
                }
            } while (false);
        }
        int nLocal4 = sub_00000001436723F0((Object_1436723F0_1*)pArg1->p10, pArg4, pArg2);
        if (nLocal4 && nLocal4 != -1 && true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_curl.windows.cpp", 211, "curl_multi_socket_action failed to update socket. Error(%d): %s", nLocal4, sub_0000000143667390(nLocal4));
        }
    }
    pArg2->p08 = pArg3;
    pArg2->n10 = nArg5;
}

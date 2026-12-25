// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall closesocket(void*);
extern "C" __declspec(dllimport) int __stdcall WSAGetLastError();
struct Object_1435E9960;
struct Object_1435E9960_1;
struct Object_1435E9960_2;
struct Object_1435E9960_3;
struct Object_1435E9960
{
    int n00;                            // 0x00
};
struct Object_1435E9960_1
{
    Object_1435E9960* p00;              // 0x00
    Object_1435E9960_2* p08;            // 0x08
};
struct Object_1435E9960_2
{
    void* p00;                          // 0x00
};
struct Object_1435E9960_3
{
    long long _unk0x00[32];
};

int bcWin32Result(int);   // 0x00000001432C7A90
void* sub_0000000143537150(void*, void*);   // 0x0000000143537150
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435E9960
void sub_00000001435E9960(Object_1435E9960_1* pArg1)
{
    pArg1->p00->n00 = closesocket(pArg1->p08->p00);
    if (pArg1->p00->n00)
    {
        do
        {
            int nLocal1 = bcWin32Result(WSAGetLastError());
            int nLocal2 = nLocal1;
            Object_1435E9960_3 tLocal3;
            sub_0000000143537150(&tLocal3, &nLocal2);
            if (true)
            {
                LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_curl.windows.cpp", 40, "Failed to close loopback socket. Error(%d): %s", nLocal2, &tLocal3);
            }
        } while (false);
    }
}

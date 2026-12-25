// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall send(void*, void*, int, int);
extern "C" __declspec(dllimport) int __stdcall WSAGetLastError();
struct Object_1435E8710;
struct Object_1435E8710_1;
struct Object_1435E8710
{
    char _unk0x00[0xE8];
    void* pE8;                          // 0xE8
};
struct Object_1435E8710_1
{
    long long _unk0x00[32];
};

int bcWin32Result(int);   // 0x00000001432C7A90
void* sub_0000000143537150(void*, void*);   // 0x0000000143537150
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435E8710
void sub_00000001435E8710(Object_1435E8710* pArg1)
{
    unsigned char nLocal1 = 1;
    int nLocal2 = send(pArg1->pE8, &nLocal1, 1, 0);
    if (nLocal2 == -1)
    {
        do
        {
            int nLocal3 = bcWin32Result(WSAGetLastError());
            int nLocal4 = nLocal3;
            Object_1435E8710_1 tLocal5;
            sub_0000000143537150(&tLocal5, &nLocal4);
            if (true)
            {
                LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_curl.windows.cpp", 305, "Failed to preemptively wake worker thread.. Error(%d): %s", nLocal4, &tLocal5);
            }
        } while (false);
    }
}

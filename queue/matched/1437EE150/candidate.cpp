// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall ReadProcessMemory(void*, void*, void*, void*, void*);
extern "C" __declspec(dllimport) void* __stdcall GetCurrentProcess();
struct Object_1437EE150;
struct Object_1437EE150_1;
struct Object_1437EE150_2;
struct Object_1437EE150
{
    unsigned char n00;                  // 0x00
};
struct Object_1437EE150_1
{
    int n00;                            // 0x00
    int _unk0x04;
};
struct Object_1437EE150_2
{
    int n00;                            // 0x00
};


// 0x00000001437EE150
int sub_00000001437EE150(void* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned int nArg5, Object_1437EE150_2* pArg6)
{
    Object_1437EE150_1 tLocal1;
    if (!ReadProcessMemory(GetCurrentProcess(), pArg3, pArg4, &((Object_1437EE150*)((unsigned long long)nArg5))->n00, &tLocal1))
    {
        return 0;
    }
    pArg6->n00 = tLocal1.n00;
    return 1;
}

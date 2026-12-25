// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall WSAStartup(unsigned short, void*);
struct Object_1439E9AE0;
struct Object_1439E9AE0
{
    long long _unk0x00[52];
};

int fprintf(void*, void*, ...);   // 0x0000000140905B70
extern "C" void exit(int);
extern "C" void* __acrt_iob_func(unsigned int);

// 0x00000001439E9AE0
void* Static_1439E9AE0(void* pArg1)
{
    Object_1439E9AE0 tLocal1;
    if (WSAStartup(514, &tLocal1))
    {
        fprintf(__acrt_iob_func(2), (void*)"Cannot init winsock.\n");
        exit(1);
    }
    return pArg1;
}

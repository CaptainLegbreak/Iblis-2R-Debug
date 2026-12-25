// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void* __stdcall socket(int, int, int);
extern "C" __declspec(dllimport) void __stdcall getaddrinfo(void*, void*, int, void*);
extern "C" __declspec(dllimport) int __stdcall connect(void*, void*, int);
struct Object_142A15570;
struct Object_142A15570_1;
struct Object_142A15570
{
    long long _unk0x00[4];
};
struct Object_142A15570_1
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0xC];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
};

int sub_00000001418000E0(char*, char const*, ...);   // 0x00000001418000E0
void* sub_0000000142A15830(void*);   // 0x0000000142A15830
// iblis: differs the result is used here

// 0x0000000142A15570
void* sub_0000000142A15570(void* pArg1, int nArg2)
{
    void* pLocal1 = socket(2, 1, 0);
    if (pLocal1 == (void*)-1)
    {
        return 0;
    }
    Object_142A15570_1* pLocal2 = 0;
    Object_142A15570 tLocal3;
    sub_00000001418000E0((char*)(&tLocal3), "%i", nArg2);
    getaddrinfo(pArg1, &tLocal3, 0, &pLocal2);
    while (pLocal2)
    {
        if (!connect(pLocal1, pLocal2->p20, pLocal2->n10))
        {
            return sub_0000000142A15830(pLocal1);
        }
        pLocal2 = (Object_142A15570_1*)pLocal2->p28;
    }
    return 0;
}

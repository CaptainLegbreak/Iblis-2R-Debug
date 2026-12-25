// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall CryptAcquireContextA(void*, int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall CryptImportKey(void*, void*, int, int, int, void*);
extern "C" __declspec(dllimport) void __stdcall CryptReleaseContext(void*, int);
extern "C" __declspec(dllimport) void __stdcall CryptEncrypt(void*, int, int, int, void*, void*, int);
extern "C" __declspec(dllimport) void __stdcall CryptDestroyKey(void*);
struct Object_1436E6C20;
struct Object_1436E6C20
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x2];
    int n04;                            // 0x04
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xB];
};

void sub_00000001436E6A30(unsigned char*, unsigned char*);   // 0x00000001436E6A30
void sub_00000001436E8590(void*, unsigned long long);   // 0x00000001436E8590
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001436E6C20
bool sub_00000001436E6C20(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = 8;
    void* pLocal2;
    if (!CryptAcquireContextA(&pLocal2, 0, 0, 1, -0xFFFFFC0))
    {
        return false;
    }
    Object_1436E6C20 tLocal3;
    memset(&tLocal3, 0, 20);
    tLocal3.n00 = 8;
    tLocal3.n01 = 2;
    tLocal3.n04 = 0x6601;
    tLocal3.n08 = 8;
    sub_00000001436E6A30((unsigned char*)pArg3, &tLocal3.n0C);
    sub_00000001436E8590(&tLocal3.n0C, 8);
    void* pLocal4;
    if (!CryptImportKey(pLocal2, &tLocal3, 20, 0, 0, &pLocal4))
    {
        CryptReleaseContext(pLocal2, 0);
        return false;
    }
    memcpy(pArg2, pArg1, 8);
    CryptEncrypt(pLocal4, 0, 0, 0, pArg2, &nLocal1, nLocal1);
    CryptDestroyKey(pLocal4);
    CryptReleaseContext(pLocal2, 0);
    return true;
}

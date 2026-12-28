// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

extern "C" __declspec(dllimport) int __stdcall WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);
struct Object_143823230;
struct Object_1438287C0;
struct Object_1438287C0_1;
struct Object_143828970;
struct Object_143828970
{
    char _unk0x00[0xC];
    unsigned char a0C[548];
};

void* sub_0000000143823230(Object_143823230*);   // 0x0000000143823230
namespace crashy { namespace internal {
void* GetPathLeaf(void*);   // 0x0000000143826950
} }
bool GetModuleDebugInfo(Object_1438287C0_1*, Object_1438287C0*);   // 0x00000001438287C0
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" unsigned long long strlen(const char*);

// 0x0000000143828970
bool ExecuteEnumCallback(void* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5)
{
    Object_143828970 tLocal1;
    sub_0000000143823230((Object_143823230*)(&tLocal1));
    int nLocal2 = 256;
    if (nArg5 != -1)
    {
        --nLocal2;
    }
    int nLocal3 = WideCharToMultiByte(0xFDE9, 0, pArg4, nArg5, (char*)tLocal1.a0C, nLocal2, 0, 0);
    if (!nLocal3)
    {
        tLocal1.a0C[0] = 0;
    }
    else
    {
        if (nArg5 != -1)
        {
            tLocal1.a0C[nLocal3] = 0;
        }
    }
    void* pLocal4 = crashy::internal::GetPathLeaf((char*)tLocal1.a0C);
    memcpy((char*)tLocal1.a0C, pLocal4, strlen((const char*)pLocal4) + 1);
    if (!GetModuleDebugInfo((Object_1438287C0_1*)pArg3, (Object_1438287C0*)(&tLocal1)))
    {
        return true;
    }
    return ((bool (*)(void*, void*))pArg1)(&tLocal1, pArg2);
}

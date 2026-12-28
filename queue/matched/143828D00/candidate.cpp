// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall CloseHandle(void*);
struct Object_143828D00;
struct Object_143828D00_1;
struct __declspec(align(16)) Object_143828D00
{
    int n00;                            // 0x00
    int _unk0x04;
    void* _unk0x08[2];
    void* p18;                          // 0x18
    void* _unk0x20[2];
};
struct Object_143828D00_1
{
    long long _unk0x00[130];
};

bool ExecuteEnumCallback(void*, void*, void*, void*, int);   // 0x0000000143828970
void* sub_0000000143A45001(int, int);   // 0x0000000143A45001
int sub_0000000143A45043(void*, void*);   // 0x0000000143A45043
int sub_0000000143A45049(void*, void*);   // 0x0000000143A45049

// 0x0000000143828D00
bool EnumModuleDebugInfo_TH32(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000143A45001(8, 0);
    if (pLocal1 == (void*)-1)
    {
        return false;
    }
    Object_143828D00 tLocal2;
    tLocal2.n00 = 0x438;
    if (sub_0000000143A45043(pLocal1, &tLocal2))
    {
        do
        {
            Object_143828D00_1 tLocal3;
            if (!ExecuteEnumCallback(pArg1, pArg2, tLocal2.p18, &tLocal3, -1))
            {
                break;
            }
            tLocal2.n00 = 0x438;
        } while (sub_0000000143A45049(pLocal1, &tLocal2));
    }
    CloseHandle(pLocal1);
    return true;
}

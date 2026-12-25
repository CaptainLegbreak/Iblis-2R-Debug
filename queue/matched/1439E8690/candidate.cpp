// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall getsockopt(void*, int, int, void*, void*);
struct Object_1439E8690;
struct Object_1439E8690
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
};


// 0x00000001439E8690
int sub_00000001439E8690(Object_1439E8690* pArg1)
{
    int nLocal2 = 4;
    int nLocal1;
    getsockopt((void*)(long long)pArg1->n14, 0xFFFF, 0x1001, &nLocal1, &nLocal2);
    return nLocal1;
}

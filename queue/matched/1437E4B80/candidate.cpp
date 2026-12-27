// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437E4B80;
struct Object_1437E4B80
{
    char _unk0x00[0x110];
};

void* BuildFullKeyName(void*, int, void*, int);   // 0x00000001437E40C0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001437E4700(void*, void*, void*, int, void*, void*, int, void*);   // 0x00000001437E4700
// iblis: differs the types here are placeholders, and the code is the same
extern "C" __declspec(dllimport) void SetLastError(int);

// 0x00000001437E4B80
bool sub_00000001437E4B80(void* pArg1, void* pArg2, int nArg3, int* pArg4, void* pArg5, int nArg6, int* pArg7)
{
    *pArg7 = 0;
    *pArg4 = 4;
    int nLocal1 = 1011;
    Object_1437E4B80 tLocal2;
    BuildFullKeyName(pArg1, nArg3, &tLocal2, 260);
    if (!(nArg3 & 4))
        nLocal1 = sub_00000001437E4700((void*)-2147483647, &tLocal2, pArg2, nArg3, pArg4, pArg5, nArg6, pArg7);
    if (nLocal1 != 0 && !(nArg3 & 1))
        nLocal1 = sub_00000001437E4700((void*)-2147483646, &tLocal2, pArg2, nArg3, pArg4, pArg5, nArg6, pArg7);
    if (nLocal1 == 0)
        return true;
    SetLastError(nLocal1);
    return false;
}

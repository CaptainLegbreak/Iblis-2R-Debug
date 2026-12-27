// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437E4930;
struct Object_1437E4930
{
    char _unk0x00[0x110];
};

void* BuildFullKeyName(void*, int, void*, int);   // 0x00000001437E40C0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001437E4130(void*, void*, void*, int);   // 0x00000001437E4130
extern "C" __declspec(dllimport) void SetLastError(int);

// 0x00000001437E4930
bool sub_00000001437E4930(void* pArg1, void* pArg2, int nArg3)
{
    unsigned char nLocal1 = 0;
    Object_1437E4930 tLocal2;
    BuildFullKeyName(pArg1, nArg3, &tLocal2, 260);
    int nLocal3 = 0;
    if (!(nArg3 & 4))
    {
        nLocal3 = sub_00000001437E4130((void*)-2147483647, &tLocal2, pArg2, nArg3);
        if (nLocal3 == 0)
            nLocal1 = 1;
    }
    int nLocal4 = 0;
    if (!(nArg3 & 1))
    {
        nLocal4 = sub_00000001437E4130((void*)-2147483646, &tLocal2, pArg2, nArg3);
        if (nLocal4 == 0)
            nLocal1 = 1;
    }
    if (nLocal1)
        return true;
    SetLastError(nLocal3 != 0 ? nLocal3 : nLocal4);
    return false;
}

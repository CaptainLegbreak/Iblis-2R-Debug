// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437E4A60;
struct Object_1437E4A60
{
    char _unk0x00[0x110];
};

void* BuildFullKeyName(void*, int, void*, int);   // 0x00000001437E40C0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001437E45D0(void*, void*, int);   // 0x00000001437E45D0
extern "C" __declspec(dllimport) void SetLastError(int);

// 0x00000001437E4A60
bool sub_00000001437E4A60(void* pArg1, int nArg2)
{
    unsigned char nLocal1 = 0;
    Object_1437E4A60 tLocal2;
    BuildFullKeyName(pArg1, nArg2, &tLocal2, 260);
    int nLocal3 = 0;
    if (!(nArg2 & 4))
    {
        nLocal3 = sub_00000001437E45D0((void*)-2147483647, &tLocal2, nArg2);
        if (nLocal3 == 0)
            nLocal1 = 1;
    }
    int nLocal4 = 0;
    if (!(nArg2 & 1))
    {
        nLocal4 = sub_00000001437E45D0((void*)-2147483646, &tLocal2, nArg2);
        if (nLocal4 == 0)
            nLocal1 = 1;
    }
    if (nLocal1)
        return true;
    SetLastError(nLocal3 != 0 ? nLocal3 : nLocal4);
    return false;
}

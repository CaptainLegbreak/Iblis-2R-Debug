// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1414CC0B0;
struct Object_1414CC0B0_1;
struct Object_1414CC0B0_1
{
    char _unk0x00[1];
};
struct Object_1414CC0B0
{
    char _unk0x00[0x8];
    Object_1414CC0B0_1 a08[1];
};

int sub_00000001414B4FC0(long long*);   // 0x00000001414B4FC0

// 0x00000001414CC0B0
int sub_00000001414CC0B0(unsigned int nArg1)
{
    if (!nArg1)
    {
        return 8;
    }
    unsigned long long nLocal1 = (unsigned long long)nArg1;
    void* pLocal2 = (char*)nLocal1 + nLocal1 * 0 + 8;
    long long nLocal3 = (long long)((char*)pLocal2 + nLocal1 / 2);
    return sub_00000001414B4FC0(&nLocal3);
}

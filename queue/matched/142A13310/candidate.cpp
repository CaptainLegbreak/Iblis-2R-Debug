// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A13310;
struct Object_142A13310
{
    char _unk0x00[0x98];
    long long a98[1];
};


// 0x0000000142A13310
bool sub_0000000142A13310(Object_142A13310* pArg1, int nArg2)
{
    return (pArg1->a98[((long long)(nArg2 / 64))] & (long long)((void*)1) << nArg2 % 64) != 0;
}

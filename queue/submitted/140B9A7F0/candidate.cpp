// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B9A7F0;
struct Object_140B9A7F0
{
    long long _unk0x00[8];
};

int ClientSetName(int, void*);   // 0x0000000140C86F60

// 0x0000000140B9A7F0
int sub_0000000140B9A7F0(int nArg1)
{
    Object_140B9A7F0 tLocal1;
    if (!ClientSetName(nArg1, &tLocal1))
    {
        return 0;
    }
    return 1;
}

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419531E0;
struct Object_1419531E0
{
    long long _unk0x00[8];
};


// 0x00000001419531E0
int sub_00000001419531E0(unsigned long long nArg1)
{
    nArg1 = ~nArg1 + (nArg1 << 18);
    nArg1 ^= nArg1 >> 31;
    nArg1 *= 21;
    nArg1 ^= nArg1 >> 11;
    nArg1 += nArg1 << 6;
    nArg1 ^= nArg1 >> 22;
    return *(int*)&nArg1;
}

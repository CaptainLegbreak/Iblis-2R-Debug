// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};

int sub_000000014034A990();   // 0x000000014034A990
int sub_000000014034A9D0();   // 0x000000014034A9D0

// 0x0000000140DCC6B0
int sub_0000000140DCC6B0(E8 nArg1)
{
    return nArg1 == (E8)2 ? sub_000000014034A990() : (nArg1 == (E8)3 ? sub_000000014034A9D0() : 0);
}

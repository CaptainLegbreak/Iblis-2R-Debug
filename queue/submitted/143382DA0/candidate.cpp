struct Pair_143382DA0 { long long a, b; };
struct Arg_143382DA0 { char _unk0x00[0x38]; Pair_143382DA0 n38; };
struct Object_143382DA0 { Pair_143382DA0 get(Arg_143382DA0* pArg3); };
// 0x0000000143382DA0
Pair_143382DA0 Object_143382DA0::get(Arg_143382DA0* pArg3)
{
    if (pArg3)
    {
        return pArg3->n38;
    }
    else
    {
        return {};
    }
}

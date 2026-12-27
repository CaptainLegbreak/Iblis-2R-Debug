// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14033CEC0;
struct Object_14033CEC0
{
    long long _unk0x00[3];
};

void sub_000000014033CD30(int);   // 0x000000014033CD30
namespace std { 
void _Check_memory_order(int);   // 0x000000014033CE20
}

extern Object_14033CEC0 g_0000000145B8F800[];   // 0x0000000145B8F800

// 0x000000014033CEC0
int sub_000000014033CEC0(int nArg1, int nArg2)
{
    std::_Check_memory_order(nArg1);
    sub_000000014033CD30(nArg2);
    return ((int*)(g_0000000145B8F800 + nArg1))[nArg2];
}

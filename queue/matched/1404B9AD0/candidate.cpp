// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404B9380;
struct Object_1404B9AD0;
struct Object_1404B9AD0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
};

extern Object_1404B9380 g_0000000149D5F81C[];   // 0x0000000149D5F81C

// 0x00000001404B9AD0
void sub_00000001404B9AD0()
{
    int nLocal1 = 0;
    for (; nLocal1 < 10; ++nLocal1)
    {
        ((Object_1404B9AD0*)g_0000000149D5F81C)[nLocal1].n08 = 0;
    }
}

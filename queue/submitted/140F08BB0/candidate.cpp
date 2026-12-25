// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140F08BB0;
struct Object_140F08BB0_1;
struct Object_140F08BB0
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};
struct Object_140F08BB0_1
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};


// 0x0000000140F08BB0
bool sub_0000000140F08BB0(void* pArg1, Object_140F08BB0* pArg2, Object_140F08BB0_1* pArg3)
{
    return pArg2->n10 > pArg3->n10;
}

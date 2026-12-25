// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143097540;
struct Object_143097540
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
};


// 0x0000000143097540
bool sub_0000000143097540(Object_143097540* pArg1)
{
    return pArg1->n10 != -1 && pArg1->n14 != -1 && pArg1->n18 != -1;
}

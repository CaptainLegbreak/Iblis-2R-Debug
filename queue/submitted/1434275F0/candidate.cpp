// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143427E90;
struct Object_1434275F0;
struct Object_1434275F0_1;
struct Object_1434275F0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
};
struct Object_1434275F0_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
};

char sub_0000000143427E90(Object_143427E90*, int, int*);   // 0x0000000143427E90

// 0x00000001434275F0
void sub_00000001434275F0(Object_1434275F0* pArg1, int nArg2, void* pArg3)
{
    if (sub_0000000143427E90((Object_143427E90*)pArg1, pArg1->n08 + 1, (int*)pArg3))
    {
        ((long long*)pArg1->p10)[pArg1->n08] = 0;
        ((Object_1434275F0_1*)pArg1->p10)[pArg1->n08].n00 = nArg2;
        ++pArg1->n08;
    }
}

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434636A0;
struct Object_1434636A0
{
    char _unk0x00[0x178];
    int n178;                           // 0x178
    char _unk0x17C[0x4];
    void* p180;                         // 0x180
    int n188;                           // 0x188
    int n18C;                           // 0x18C
};

void sub_000000014533DB30(void*);   // 0x000000014533DB30

// 0x00000001434636A0
void sub_00000001434636A0(Object_1434636A0* pArg1)
{
    if (pArg1->p180)
    {
        sub_000000014533DB30(pArg1->p180);
    }
    pArg1->p180 = 0;
    pArg1->n188 = 0;
    pArg1->n178 = 0;
    pArg1->n18C = 0;
}

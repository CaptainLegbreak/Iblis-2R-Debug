// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434358B0;
struct Object_1434358B0_1;
struct Object_1434358B0
{
    char _unk0x00[0x38];
    void* p38;                          // 0x38
    char _unk0x40[0x4];
    char n44;                           // 0x44
    char _unk0x45[0x3];
    Object_1434358B0_1* p48;            // 0x48
};
struct Object_1434358B0_1
{
    char _unk0x00[0x23300];
    void* p23300;                       // 0x23300
};

void sub_000000014533DB30(void*);   // 0x000000014533DB30

// 0x00000001434358B0
void sub_00000001434358B0(Object_1434358B0* pArg1)
{
    if (pArg1)
    {
        if (pArg1->n44)
        {
            sub_000000014533DB30(pArg1->p38);
        }
        if (pArg1->p48)
        {
            sub_000000014533DB30(pArg1->p48->p23300);
            sub_000000014533DB30(pArg1->p48);
        }
        sub_000000014533DB30(pArg1);
    }
}

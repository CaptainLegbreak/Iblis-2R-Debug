// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432425B0;
struct Object_1432425B0_1;
struct Object_1432425B0
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
    char _unk0x24[0x14];
    void* p38;                          // 0x38
};
struct Object_1432425B0_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};

void sub_00000001431FD4C0(void*);   // 0x00000001431FD4C0

// 0x00000001432425B0
void sub_00000001432425B0(Object_1432425B0* pArg1)
{
    Object_1432425B0_1* pLocal1 = (Object_1432425B0_1*)pArg1->p38;
    do
    {
    } while (false);
    pArg1->n20 = 0;
    sub_00000001431FD4C0(pLocal1->p18);
}

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419F4170;
struct Object_1419F4170
{
    unsigned long long n00;             // 0x00
    char _unk0x08[0x8];
    unsigned long long n10;             // 0x10
    void* p18;                          // 0x18
};


// 0x00000001419F4170
void sub_00000001419F4170(Object_1419F4170* pArg1)
{
    if (!pArg1->p18)
    {
        return;
    }
    ++pArg1->n00;
    pArg1->p18 = 0;
    ++pArg1->n10;
}

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144B2B6B0;
struct Object_144B2B6B0
{
    char _unk0x00[0x10018];
    void* p10018;                       // 0x10018
    void* p10020;                       // 0x10020
};

void sub_0000000144B2CF60(void*);   // 0x0000000144B2CF60

// 0x0000000144B2B6B0
void* sub_0000000144B2B6B0(Object_144B2B6B0* pArg1)
{
    pArg1->p10018 = 0;
    pArg1->p10020 = 0;
    sub_0000000144B2CF60(pArg1);
    return pArg1;
}

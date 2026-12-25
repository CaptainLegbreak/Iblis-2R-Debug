// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141101CB0;
struct Object_141101CB0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};

void* sub_0000000141109E90(void*);   // 0x0000000141109E90

// 0x0000000141101CB0
void* sub_0000000141101CB0(Object_141101CB0* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000141109E90(pArg1);
    pArg1->p10 = pArg2;
    pArg1->p18 = pArg3;
    return pArg1;
}

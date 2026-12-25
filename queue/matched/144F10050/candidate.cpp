// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144F10050;
struct Object_144F10050
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
};

void sub_0000000144F0F6A0(void*);   // 0x0000000144F0F6A0

// 0x0000000144F10050
void* sub_0000000144F10050(Object_144F10050* pArg1)
{
    sub_0000000144F0F6A0(pArg1);
    pArg1->n18 = 0;
    pArg1->p20 = 0;
    pArg1->p28 = 0;
    return pArg1;
}

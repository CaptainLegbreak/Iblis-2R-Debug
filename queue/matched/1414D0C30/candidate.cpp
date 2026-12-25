// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1414D0C30;
struct Object_1414D0C30
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    unsigned char n20;                  // 0x20
};


// 0x00000001414D0C30
void sub_00000001414D0C30(Object_1414D0C30* pArg1)
{
    pArg1->p00 = &pArg1->n20;
    pArg1->p10 = (void*)((long long)pArg1->p10 & 0x8000000000000000ULL | 64);
    pArg1->p10 = (void*)((long long)pArg1->p10 | 0x8000000000000000ULL);
}

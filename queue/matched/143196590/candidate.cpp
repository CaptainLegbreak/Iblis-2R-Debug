// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143196590;
struct Object_143196590
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    unsigned char n20;                  // 0x20
};


// 0x0000000143196590
void sub_0000000143196590(Object_143196590* pArg1)
{
    pArg1->p00 = &pArg1->n20;
    pArg1->p10 = (void*)((long long)pArg1->p10 & 0x8000000000000000ULL | 158);
    pArg1->p10 = (void*)((long long)pArg1->p10 | 0x8000000000000000ULL);
}

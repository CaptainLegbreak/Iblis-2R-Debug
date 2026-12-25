// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B2A000;
struct Object_140B2A000
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
};


// 0x0000000140B2A000
void sub_0000000140B2A000(Object_140B2A000* pArg1)
{
    pArg1->p00 = &pArg1->n18;
    pArg1->p10 = (void*)((long long)pArg1->p10 & 0x8000000000000000ULL | 7);
    pArg1->p10 = (void*)((long long)pArg1->p10 | 0x8000000000000000ULL);
}

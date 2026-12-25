// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1413CB700;
struct Object_1413CB700
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
};


// 0x00000001413CB700
void sub_00000001413CB700(Object_1413CB700* pArg1)
{
    pArg1->p00 = &pArg1->n18;
    pArg1->p10 = (void*)((long long)pArg1->p10 & 0x8000000000000000ULL | 1000);
    pArg1->p10 = (void*)((long long)pArg1->p10 | 0x8000000000000000ULL);
}

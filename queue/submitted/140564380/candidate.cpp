// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140564380;
struct Object_140564380
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7F];
    unsigned char nA0;                      // 0xA0
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_0000000140564290(void*);   // 0x0000000140564290
void* sub_00000001405642E0(void*);   // 0x00000001405642E0
void* sub_0000000140564330(void*);   // 0x0000000140564330

// 0x0000000140564380
void* sub_0000000140564380(Object_140564380* pArg1)
{
    sub_0000000140564330(&pArg1->n00);
    VectorConstructorIterator(&pArg1->n20, 32, 4, (void(*)(void*))sub_00000001405642E0);
    VectorConstructorIterator(&pArg1->nA0, 32, 4, (void(*)(void*))sub_0000000140564290);
    return pArg1;
}

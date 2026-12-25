// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14052ED90;
struct Object_14052ED90
{
    unsigned char n00;                      // 0x00
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_0000000140520580(void*);   // 0x0000000140520580

// 0x000000014052ED90
void* sub_000000014052ED90(Object_14052ED90* pArg1)
{
    VectorConstructorIterator(&pArg1->n00, 20, 2, (void(*)(void*))sub_0000000140520580);
    return pArg1;
}

// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419710A0;
struct Object_1419710A0
{
    unsigned char n00;                      // 0x00
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_0000000141971570(void*);   // 0x0000000141971570

// 0x00000001419710A0
void* sub_00000001419710A0(Object_1419710A0* pArg1)
{
    VectorConstructorIterator(&pArg1->n00, 48, 7, (void(*)(void*))sub_0000000141971570);
    return pArg1;
}

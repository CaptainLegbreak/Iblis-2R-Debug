// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414BF5A0;
struct Object_1414BF5A0
{
    unsigned char n00;                      // 0x00
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_000000014046CCD0(void*);   // 0x000000014046CCD0

// 0x00000001414BF5A0
void* sub_00000001414BF5A0(Object_1414BF5A0* pArg1)
{
    VectorConstructorIterator(&pArg1->n00, 8, 11, (void(*)(void*))sub_000000014046CCD0);
    return pArg1;
}

// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140E7EDF0;
struct Object_140E7EDF0
{
    unsigned char n00;                      // 0x00
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_0000000140E7EE30(void*);   // 0x0000000140E7EE30

// 0x0000000140E7EDF0
void* sub_0000000140E7EDF0(Object_140E7EDF0* pArg1)
{
    VectorConstructorIterator(&pArg1->n00, 56, 6, (void(*)(void*))sub_0000000140E7EE30);
    return pArg1;
}

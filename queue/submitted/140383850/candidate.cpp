// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140383850;
struct Object_140383850
{
    unsigned char n00;                      // 0x00
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_00000001403839B0(void*);   // 0x00000001403839B0

// 0x0000000140383850
void* sub_0000000140383850(Object_140383850* pArg1)
{
    VectorConstructorIterator(&pArg1->n00, 12, 2, (void(*)(void*))sub_00000001403839B0);
    return pArg1;
}

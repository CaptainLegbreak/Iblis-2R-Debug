// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B3D6E0;
struct Object_142B3D6E0
{
    unsigned char n00;                      // 0x00
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_0000000142B3D360(void*);   // 0x0000000142B3D360

// 0x0000000142B3D6E0
void* sub_0000000142B3D6E0(Object_142B3D6E0* pArg1)
{
    VectorConstructorIterator(&pArg1->n00, 96, 3, (void(*)(void*))sub_0000000142B3D360);
    return pArg1;
}

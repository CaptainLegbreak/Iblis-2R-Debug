// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141554990;
struct Object_141554990
{
    unsigned char n00;                      // 0x00
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_00000001412C3FF0(void*);   // 0x00000001412C3FF0

// 0x0000000141554990
void* sub_0000000141554990(Object_141554990* pArg1)
{
    VectorConstructorIterator(&pArg1->n00, 128, 8, (void(*)(void*))sub_00000001412C3FF0);
    return pArg1;
}

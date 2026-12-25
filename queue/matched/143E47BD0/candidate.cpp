// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E47BD0;
struct Object_143E47BD0
{
    unsigned char n00;                      // 0x00
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_0000000143E49790(void*);   // 0x0000000143E49790

// 0x0000000143E47BD0
void* sub_0000000143E47BD0(Object_143E47BD0* pArg1)
{
    VectorConstructorIterator(&pArg1->n00, 32, 5, (void(*)(void*))sub_0000000143E49790);
    return pArg1;
}

// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DDA840;
struct Object_142DDA840
{
    unsigned char n00;                      // 0x00
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_000000014141C140(void*);   // 0x000000014141C140

// 0x0000000142DDA840
void* sub_0000000142DDA840(Object_142DDA840* pArg1)
{
    VectorConstructorIterator(&pArg1->n00, 48, 0x400, (void(*)(void*))sub_000000014141C140);
    return pArg1;
}

// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DDA880;
struct Object_142DDA880
{
    unsigned char n00;                      // 0x00
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_0000000142DDCCB0(void*);   // 0x0000000142DDCCB0

// 0x0000000142DDA880
void* sub_0000000142DDA880(Object_142DDA880* pArg1)
{
    VectorConstructorIterator(&pArg1->n00, 120, 128, (void(*)(void*))sub_0000000142DDCCB0);
    return pArg1;
}

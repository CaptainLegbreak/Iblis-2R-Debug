// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DDA900;
struct Object_142DDA900
{
    unsigned char n00;                      // 0x00
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_0000000142DDBA90(void*);   // 0x0000000142DDBA90

// 0x0000000142DDA900
void* sub_0000000142DDA900(Object_142DDA900* pArg1)
{
    VectorConstructorIterator(&pArg1->n00, 24, 75, (void(*)(void*))sub_0000000142DDBA90);
    return pArg1;
}

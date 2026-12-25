// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141977220;
struct Object_141977220
{
    unsigned char n00;                      // 0x00
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_00000001419773E0(void*);   // 0x00000001419773E0

// 0x0000000141977220
void* sub_0000000141977220(Object_141977220* pArg1)
{
    VectorConstructorIterator(&pArg1->n00, 16, 3, (void(*)(void*))sub_00000001419773E0);
    return pArg1;
}

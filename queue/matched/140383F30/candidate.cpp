// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140383F30;
struct Object_140383F30
{
    unsigned char n00;                      // 0x00
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_0000000140385C40(void*);   // 0x0000000140385C40

// 0x0000000140383F30
void* sub_0000000140383F30(Object_140383F30* pArg1)
{
    VectorConstructorIterator(&pArg1->n00, 63, 8, (void(*)(void*))sub_0000000140385C40);
    return pArg1;
}

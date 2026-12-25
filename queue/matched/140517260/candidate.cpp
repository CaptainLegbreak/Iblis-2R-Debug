// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140517260;
struct Object_140517260
{
    unsigned char n00;                      // 0x00
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_0000000140517DA0(void*);   // 0x0000000140517DA0

// 0x0000000140517260
void* sub_0000000140517260(Object_140517260* pArg1)
{
    VectorConstructorIterator(&pArg1->n00, 456, 8, (void(*)(void*))sub_0000000140517DA0);
    return pArg1;
}

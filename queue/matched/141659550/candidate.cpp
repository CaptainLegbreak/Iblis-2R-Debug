// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141659550;
struct Object_141659550
{
    unsigned char n00;                      // 0x00
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_00000001416588C0(void*);   // 0x00000001416588C0

// 0x0000000141659550
void* sub_0000000141659550(Object_141659550* pArg1)
{
    VectorConstructorIterator(&pArg1->n00, 32, 13, (void(*)(void*))sub_00000001416588C0);
    return pArg1;
}

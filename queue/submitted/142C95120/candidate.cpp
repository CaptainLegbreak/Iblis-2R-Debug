// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C95120;
struct Object_142C95120
{
    unsigned char n00;                      // 0x00
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_0000000142C95160(void*);   // 0x0000000142C95160

// 0x0000000142C95120
void* sub_0000000142C95120(Object_142C95120* pArg1)
{
    VectorConstructorIterator(&pArg1->n00, 0x7E0, 9, (void(*)(void*))sub_0000000142C95160);
    return pArg1;
}

// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C81440;
struct Object_142C81440
{
    unsigned char n00;                      // 0x00
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void Object_1407EE900(void*);   // 0x0000000142C921E0

// 0x0000000142C81440
void* sub_0000000142C81440(Object_142C81440* pArg1)
{
    VectorConstructorIterator(&pArg1->n00, 616, 3, (void(*)(void*))(void*)Object_1407EE900);
    return pArg1;
}

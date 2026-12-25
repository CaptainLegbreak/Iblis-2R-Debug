// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C81480;
struct Object_142C81480
{
    unsigned char n00;                      // 0x00
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void Object_1407EE900(void*);   // 0x0000000142C921E0

// 0x0000000142C81480
void* sub_0000000142C81480(Object_142C81480* pArg1)
{
    VectorConstructorIterator(&pArg1->n00, 616, 4, (void(*)(void*))(void*)Object_1407EE900);
    return pArg1;
}

// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C81380;
struct Object_142C81380
{
    unsigned char n00;                      // 0x00
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_0000000142C81480(void*);   // 0x0000000142C81480

// 0x0000000142C81380
void* sub_0000000142C81380(Object_142C81380* pArg1)
{
    VectorConstructorIterator(&pArg1->n00, 0x9A0, 3, (void(*)(void*))sub_0000000142C81480);
    return pArg1;
}

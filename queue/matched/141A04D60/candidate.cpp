// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Obj_140765360;
struct Object_141A04D60;
struct Object_141A04D60
{
    unsigned char n00;                      // 0x00
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
Obj_140765360* sub_0000000141A04D10(Obj_140765360*);   // 0x0000000141A04D10

// 0x0000000141A04D60
void* sub_0000000141A04D60(Object_141A04D60* pArg1)
{
    VectorConstructorIterator(&pArg1->n00, 20, 64, (void(*)(void*))sub_0000000141A04D10);
    return pArg1;
}

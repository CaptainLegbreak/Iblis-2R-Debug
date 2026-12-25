// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429BF520;
struct Object_1429BF520
{
    unsigned char n00;                      // 0x00
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_00000001429BEFB0(void*);   // 0x00000001429BEFB0

// 0x00000001429BF520
void* sub_00000001429BF520(Object_1429BF520* pArg1)
{
    VectorConstructorIterator(&pArg1->n00, 16, 2, (void(*)(void*))sub_00000001429BEFB0);
    return pArg1;
}

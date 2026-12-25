// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419D2910;
struct Object_1419D2910
{
    unsigned char n00;                      // 0x00
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_00000001419D2E50(void*);   // 0x00000001419D2E50

// 0x00000001419D2910
void* sub_00000001419D2910(Object_1419D2910* pArg1)
{
    VectorConstructorIterator(&pArg1->n00, 288, 4, (void(*)(void*))sub_00000001419D2E50);
    return pArg1;
}

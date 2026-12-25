// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140674680;
struct Object_140674680
{
    unsigned char n00;                      // 0x00
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_00000001406761B0(void*);   // 0x00000001406761B0

// 0x0000000140674680
void* sub_0000000140674680(Object_140674680* pArg1)
{
    VectorConstructorIterator(&pArg1->n00, 24, 4, (void(*)(void*))sub_00000001406761B0);
    return pArg1;
}

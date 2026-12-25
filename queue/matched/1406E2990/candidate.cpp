// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406E2990;
struct Object_1406E2990
{
    unsigned char n00;                      // 0x00
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_00000001406E43D0(void*);   // 0x00000001406E43D0

// 0x00000001406E2990
void* sub_00000001406E2990(Object_1406E2990* pArg1)
{
    VectorConstructorIterator(&pArg1->n00, 32, 12, (void(*)(void*))sub_00000001406E43D0);
    return pArg1;
}

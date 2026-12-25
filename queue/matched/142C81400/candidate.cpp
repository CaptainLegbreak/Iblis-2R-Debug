// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C81400;
struct Object_142C81400
{
    unsigned char n00;                      // 0x00
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_0000000142C95840(void*);   // 0x0000000142C95840

// 0x0000000142C81400
void* sub_0000000142C81400(Object_142C81400* pArg1)
{
    VectorConstructorIterator(&pArg1->n00, 304, 4, (void(*)(void*))sub_0000000142C95840);
    return pArg1;
}

// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_142D67ED0;
struct Object_142D67ED0
{
    unsigned char n00;                      // 0x00
};

void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
void FreeBuffer(Buffer&);   // 0x0000000140366EE0

// 0x0000000142D67ED0
void sub_0000000142D67ED0(Object_142D67ED0* pArg1)
{
    VectorDestructorIterator(&pArg1->n00, 184, 200, (void(*)(void*))(void*)FreeBuffer);
}

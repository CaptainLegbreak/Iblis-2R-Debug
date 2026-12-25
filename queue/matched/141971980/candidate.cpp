// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141971980;
struct Object_141971980
{
    unsigned char n00;                      // 0x00
};

void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
void sub_0000000141971C10(void*);   // 0x0000000141971C10

// 0x0000000141971980
void sub_0000000141971980(Object_141971980* pArg1)
{
    VectorDestructorIterator(&pArg1->n00, 48, 7, (void(*)(void*))sub_0000000141971C10);
}

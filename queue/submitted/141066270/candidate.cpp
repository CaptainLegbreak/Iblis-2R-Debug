// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141066270;
struct Object_141066270
{
    unsigned char n00;                      // 0x00
};

void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
void sub_0000000141066CA0(void*);   // 0x0000000141066CA0

// 0x0000000141066270
void sub_0000000141066270(Object_141066270* pArg1)
{
    VectorDestructorIterator(&pArg1->n00, 16, 6, (void(*)(void*))sub_0000000141066CA0);
}

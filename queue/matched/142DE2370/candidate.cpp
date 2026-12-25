// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DE2370;
struct Object_142DE2370
{
    unsigned char n00;                      // 0x00
};

void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
void sub_0000000142DE3630(void*);   // 0x0000000142DE3630

// 0x0000000142DE2370
void sub_0000000142DE2370(Object_142DE2370* pArg1)
{
    VectorDestructorIterator(&pArg1->n00, 120, 128, (void(*)(void*))sub_0000000142DE3630);
}

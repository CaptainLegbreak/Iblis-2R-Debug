// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C9B5E0;
struct Object_142C9B5E0
{
    unsigned char n00;                      // 0x00
};

void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
void sub_0000000142C9F810(void*);   // 0x0000000142C9F810

// 0x0000000142C9B5E0
void sub_0000000142C9B5E0(Object_142C9B5E0* pArg1)
{
    VectorDestructorIterator(&pArg1->n00, 304, 4, (void(*)(void*))sub_0000000142C9F810);
}

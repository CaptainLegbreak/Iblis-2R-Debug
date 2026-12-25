// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140678770;
struct Object_140678770
{
    unsigned char n00;                      // 0x00
};

void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
float sub_0000000140386330(void*);   // 0x0000000140386330

// 0x0000000140678770
void sub_0000000140678770(Object_140678770* pArg1)
{
    VectorDestructorIterator(&pArg1->n00, 280, 3, (void(*)(void*))sub_0000000140386330);
}

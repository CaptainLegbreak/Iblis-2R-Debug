// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140E7EE80;
struct Object_140E7EE80
{
    unsigned char n00;                      // 0x00
};

void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
void sub_0000000140E7EEC0(void*);   // 0x0000000140E7EEC0

// 0x0000000140E7EE80
void sub_0000000140E7EE80(Object_140E7EE80* pArg1)
{
    VectorDestructorIterator(&pArg1->n00, 56, 6, (void(*)(void*))sub_0000000140E7EEC0);
}

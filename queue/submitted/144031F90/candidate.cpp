// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144031F90;
struct Object_144031F90
{
    unsigned char n00;                      // 0x00
};

void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
void sub_00000001440320E0(void*);   // 0x00000001440320E0

// 0x0000000144031F90
void sub_0000000144031F90(Object_144031F90* pArg1)
{
    VectorDestructorIterator(&pArg1->n00, 816, 27, (void(*)(void*))sub_00000001440320E0);
}

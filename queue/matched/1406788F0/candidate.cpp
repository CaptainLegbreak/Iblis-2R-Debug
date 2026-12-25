// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406788F0;
struct Object_1406788F0
{
    unsigned char n00;                      // 0x00
};

void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
void sub_00000001406794D0(void*);   // 0x00000001406794D0

// 0x00000001406788F0
void sub_00000001406788F0(Object_1406788F0* pArg1)
{
    VectorDestructorIterator(&pArg1->n00, 24, 4, (void(*)(void*))sub_00000001406794D0);
}

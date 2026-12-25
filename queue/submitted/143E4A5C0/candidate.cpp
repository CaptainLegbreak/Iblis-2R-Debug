// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E4A5C0;
struct Object_143E4A5C0
{
    unsigned char n00;                      // 0x00
};

void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
void sub_0000000140356920(void*);   // 0x0000000140356920

// 0x0000000143E4A5C0
void sub_0000000143E4A5C0(Object_143E4A5C0* pArg1)
{
    VectorDestructorIterator(&pArg1->n00, 40, 43, (void(*)(void*))sub_0000000140356920);
}

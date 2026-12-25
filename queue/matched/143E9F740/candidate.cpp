// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E9F740;
struct Object_143E9F740
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
void sub_0000000143E9F780(void*);   // 0x0000000143E9F780

// 0x0000000143E9F740
void sub_0000000143E9F740(Object_143E9F740* pArg1)
{
    VectorDestructorIterator(&pArg1->n10, 64, 0x1400, (void(*)(void*))sub_0000000143E9F780);
}

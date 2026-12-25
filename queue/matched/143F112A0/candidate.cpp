// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F112A0;
struct Object_143F112A0
{
    unsigned char n00;                      // 0x00
};

void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
float sub_0000000143F112E0(void*);   // 0x0000000143F112E0

// 0x0000000143F112A0
void sub_0000000143F112A0(Object_143F112A0* pArg1)
{
    VectorDestructorIterator(&pArg1->n00, 48, 6, (void(*)(void*))sub_0000000143F112E0);
}

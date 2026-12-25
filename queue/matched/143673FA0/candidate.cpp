// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143673FA0;
struct Object_143673FA0
{
    unsigned char n00;                      // 0x00
};

int sub_00000001436A8E10(void*, void*, void*);   // 0x00000001436A8E10
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001436A8FC0(void*);   // 0x00000001436A8FC0

// 0x0000000143673FA0
int sub_0000000143673FA0(Object_143673FA0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001436A8FC0(&pArg1->n00);
    return sub_00000001436A8E10(pArg2, &pArg3, (void*)8);
}

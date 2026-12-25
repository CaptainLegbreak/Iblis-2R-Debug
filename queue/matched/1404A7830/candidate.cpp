// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404A7830;
struct Object_1404A7830
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
};

int sub_00000001404A7000(void*, void*);   // 0x00000001404A7000
void* sub_00000001409F6420(void*);   // 0x00000001409F6420
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_00000001409F6480(void*);   // 0x00000001409F6480
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x00000001404A7830
int sub_00000001404A7830(Object_1404A7830* pArg1)
{
    void* pLocal1 = pArg1->n00 & 1 ? sub_00000001409F6420(pArg1->p08) : sub_00000001409F6480(pArg1->p08);
    return sub_00000001404A7000(pArg1, pLocal1);
}

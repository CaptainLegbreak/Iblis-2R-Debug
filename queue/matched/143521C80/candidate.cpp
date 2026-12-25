// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143521C80;
struct Object_143521C80
{
    unsigned char n00;                      // 0x00
};

void sub_0000000143523610(void*, void*, int);   // 0x0000000143523610
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001435277E0(void*);   // 0x00000001435277E0
void* sub_00000001435277F0(void*);   // 0x00000001435277F0

// 0x0000000143521C80
void sub_0000000143521C80(void* pArg1, void* pArg2, int nArg3)
{
    sub_0000000143523610(sub_00000001435277E0(pArg1), &((Object_143521C80*)sub_00000001435277F0(pArg2))->n00, nArg3);
}

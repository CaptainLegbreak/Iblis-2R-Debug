// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415D96E0;
struct Object_1415D96E0
{
    unsigned char n00;                      // 0x00
};

void* sub_000000014040DB70(void*);   // 0x000000014040DB70
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001415D8F30(void*, int, void*);   // 0x00000001415D8F30
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001415D96E0
void* sub_00000001415D96E0(Object_1415D96E0* pArg1, int nArg2, void* pArg3)
{
    sub_000000014040DB70(&pArg1->n00);
    sub_00000001415D8F30(pArg1, nArg2, pArg3);
    return pArg1;
}

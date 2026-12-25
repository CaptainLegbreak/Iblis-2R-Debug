// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14161A390;
struct Object_14161A390
{
    char _unk0x00[0x204];
    int n204;                               // 0x204
};

void sub_00000001416151D0(void*, float, unsigned char);   // 0x00000001416151D0
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014161A390
void sub_000000014161A390(Object_14161A390* pArg1, float fArg2)
{
    sub_00000001416151D0(pArg1, fArg2, pArg1->n204 == 1 ? true : false);
}

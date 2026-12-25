// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143672AB0;
struct Object_143672AB0_1;
struct Object_143672AB0_1
{
    char _unk0x00[0x478];
    unsigned char n478;                     // 0x478
    char _unk0x479[0x7];
    void* p480;                             // 0x480
};
struct Object_143672AB0
{
    char _unk0x00[0x18];
    Object_143672AB0_1* p18;                // 0x18
    char _unk0x20[0x18];
    unsigned char n38;                      // 0x38
};

void sub_00000001436A87E0(void*, void*, void*, void*);   // 0x00000001436A87E0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143672AB0
void sub_0000000143672AB0(Object_143672AB0* pArg1, Object_143672AB0_1* pArg2)
{
    do
    {
    } while (0);
    do
    {
    } while (0);
    pArg1->p18 = pArg2;
    sub_00000001436A87E0(&pArg2->n478, pArg2->p480, pArg1, &pArg1->n38);
}

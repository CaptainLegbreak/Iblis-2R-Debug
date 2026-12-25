// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436D2E90;
struct Object_1436D2E90
{
    char _unk0x00[0x5A8];
    int n5A8;                               // 0x5A8
    int n5AC;                               // 0x5AC
    unsigned char n5B0;                     // 0x5B0
    char _unk0x5B1[0x7F];
    unsigned char n630;                     // 0x630
};

void sub_00000001436DD820(void*);   // 0x00000001436DD820
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001436D2E90
void sub_00000001436D2E90(Object_1436D2E90* pArg1)
{
    pArg1->n5A8 = 0;
    pArg1->n5AC = 0;
    sub_00000001436DD820(&pArg1->n5B0);
    sub_00000001436DD820(&pArg1->n630);
}

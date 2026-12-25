// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436E7F80;
struct Hasher_140B3A230
{
    char _unk0x00[0x10];
};

void* sub_0000000143699B90(void*);   // 0x0000000143699B90
void sub_00000001436E7F80(Object_1436E7F80*);   // 0x00000001436E7F80
void sub_00000001436E7FE0(void*, void*, int);   // 0x00000001436E7FE0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001436E8020(unsigned char*, Hasher_140B3A230*);   // 0x00000001436E8020

// 0x00000001436E7F10
void sub_00000001436E7F10(void* pArg1, void* pArg2, void* pArg3)
{
    Hasher_140B3A230 tLocal1;
    sub_00000001436E7F80((Object_1436E7F80*)(&tLocal1));
    sub_00000001436E7FE0(&tLocal1, pArg2, (int)sub_0000000143699B90(pArg3));
    sub_00000001436E8020((unsigned char*)pArg1, &tLocal1);
}

// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417A89A0;
struct Object_1417A89A0
{
    char _unk0x00[0x130];
};

void* sub_00000001417A83A0(void*);   // 0x00000001417A83A0
void* sub_00000001417AA530(void*, void*);   // 0x00000001417AA530
// iblis: differs this caller does not show the class behind the pointer
float sub_00000001417AAC30(void*);   // 0x00000001417AAC30
void* sub_00000001417AAE40(void*, void*);   // 0x00000001417AAE40
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001417A89A0
void sub_00000001417A89A0(void* pArg1, void* pArg2)
{
    Object_1417A89A0 tLocal1;
    sub_00000001417AA530(&tLocal1, sub_00000001417A83A0(pArg1));
    sub_00000001417AAE40(pArg1, sub_00000001417A83A0(pArg2));
    sub_00000001417AAE40(pArg2, sub_00000001417A83A0(&tLocal1));
    sub_00000001417AAC30(&tLocal1);
}

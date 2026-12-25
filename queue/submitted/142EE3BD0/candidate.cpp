// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EE3BD0;
struct Object_142EE3BD0
{
    char _unk0x00[0x7F0];
};

void* sub_0000000142DDC7B0(void*, void*);   // 0x0000000142DDC7B0
// iblis: differs this caller does not show the class behind the pointer
float sub_0000000142DE3390(void*);   // 0x0000000142DE3390
void* sub_0000000142EE17B0(void*);   // 0x0000000142EE17B0
void* sub_0000000142EE5E50(void*, void*);   // 0x0000000142EE5E50
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142EE3BD0
void sub_0000000142EE3BD0(void* pArg1, void* pArg2)
{
    Object_142EE3BD0 tLocal1;
    sub_0000000142DDC7B0(&tLocal1, sub_0000000142EE17B0(pArg1));
    sub_0000000142EE5E50(pArg1, sub_0000000142EE17B0(pArg2));
    sub_0000000142EE5E50(pArg2, sub_0000000142EE17B0(&tLocal1));
    sub_0000000142DE3390(&tLocal1);
}

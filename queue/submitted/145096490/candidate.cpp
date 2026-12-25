// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145096490;
struct Object_145096490
{
    void* _unk0x00[2];
};

void sub_00000001450964E0(void*, void*, int);   // 0x00000001450964E0
void* sub_00000001450D7A70(void*, void*);   // 0x00000001450D7A70
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000145096490
void sub_0000000145096490(void* pArg1, void* pArg2, int nArg3)
{
    Object_145096490 tLocal1;
    sub_00000001450964E0(sub_00000001450D7A70(pArg1, &tLocal1), pArg2, nArg3);
}

// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143945990;
struct Object_143945990
{
    char _unk0x00[0x28];
};

void* String_00000001407529B0(void*, void*);   // 0x0000000140885AA0
void sub_0000000140886B70(void*);   // 0x0000000140886B70
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143945960(char const*);   // 0x0000000143945960

// 0x0000000143945990
void sub_0000000143945990()
{
    Object_143945990 tLocal1;
    String_00000001407529B0(&tLocal1, (void*)"%T.");
    sub_0000000143945960((char const*)(&tLocal1));
    sub_0000000140886B70(&tLocal1);
}

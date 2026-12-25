// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14345D9C0;
struct Object_14345D9C0
{
    void* _unk0x00[8];
};

bool sub_000000014345D8A0(void*, char, void*);   // 0x000000014345D8A0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000145348860(void*);   // 0x0000000145348860
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001453488E0(void*, void*);   // 0x00000001453488E0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000145354670(void*, void*);   // 0x0000000145354670
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014345D9C0
bool sub_000000014345D9C0(void* pArg1, unsigned char nArg2, void* pArg3)
{
    Object_14345D9C0 tLocal1;
    sub_0000000145348860(&tLocal1);
    sub_00000001453488E0(&tLocal1, pArg1);
    sub_0000000145354670(&tLocal1, pArg3);
    return sub_000000014345D8A0(&tLocal1, 0, pArg3);
}

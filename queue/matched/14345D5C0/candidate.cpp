// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14345D5C0;
struct Object_14345D5C0
{
    void* _unk0x00[8];
};

char sub_000000014345D2A0(int);   // 0x000000014345D2A0
void* sub_000000014345DBC0(void*, void*, void*);   // 0x000000014345DBC0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000145348860(void*);   // 0x0000000145348860
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001453488E0(void*, void*);   // 0x00000001453488E0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000145354670(void*, void*);   // 0x0000000145354670
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014345D5C0
void sub_000000014345D5C0(void* pArg1, void* pArg2, int* pArg3)
{
    if (!pArg3 || sub_000000014345D2A0(*pArg3))
        return;
    if (!pArg2)
    {
        *pArg3 = 1;
        return;
    }
    Object_14345D5C0 tLocal1;
    sub_0000000145348860(&tLocal1);
    sub_00000001453488E0(&tLocal1, pArg2);
    sub_0000000145354670(&tLocal1, pArg3);
    sub_000000014345DBC0(pArg1, &tLocal1, pArg3);
}

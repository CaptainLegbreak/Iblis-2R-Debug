// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14345D520;
struct Object_14345D520
{
    void* _unk0x00[8];
};

char sub_000000014345D2A0(int);   // 0x000000014345D2A0
bool sub_000000014345D8A0(void*, char, void*);   // 0x000000014345D8A0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000145348860(void*);   // 0x0000000145348860
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001453488E0(void*, void*);   // 0x00000001453488E0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000145354670(void*, void*);   // 0x0000000145354670
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014345D520
void sub_000000014345D520(void* pArg1, int* pArg2)
{
    if (!pArg2 || sub_000000014345D2A0(*pArg2))
        return;
    if (!pArg1)
    {
        *pArg2 = 1;
        return;
    }
    Object_14345D520 tLocal1;
    sub_0000000145348860(&tLocal1);
    sub_00000001453488E0(&tLocal1, pArg1);
    sub_0000000145354670(&tLocal1, pArg2);
    if (sub_000000014345D2A0(*pArg2))
        return;
    sub_000000014345D8A0(&tLocal1, 1, pArg2);
}

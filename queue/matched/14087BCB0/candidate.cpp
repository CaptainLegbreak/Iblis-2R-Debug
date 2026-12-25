// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14087BCB0;
struct Object_14087BCB0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void sub_000000014087BF90(void*);   // 0x000000014087BF90
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014087C0E0(void*);   // 0x000000014087C0E0
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014087C500(void*);   // 0x000000014087C500

// 0x000000014087BCB0
void sub_000000014087BCB0(Object_14087BCB0* pArg1, void* pArg2)
{
    pArg1->p08 = pArg2;
    sub_000000014087BF90(pArg1);
    sub_000000014087C0E0(pArg1);
    sub_000000014087C500(pArg1);
}

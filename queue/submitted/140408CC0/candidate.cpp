// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140408CC0;
struct Object_140408CC0
{
    void* _unk0x00[2];
};

void* sub_000000014039EFD0(void*);   // 0x000000014039EFD0
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140407690(void*, int, int);   // 0x0000000140407690
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014040D2A0(void*, void*);   // 0x000000014040D2A0
bool sub_00000001404BA380(void*);   // 0x00000001404BA380
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001404D02D0(void*);   // 0x00000001404D02D0

// 0x0000000140408CC0
void sub_0000000140408CC0(void* pArg1, void* pArg2, int* pArg3)
{
    Object_140408CC0 tLocal1;
    if (sub_00000001404BA380(&tLocal1))
        return;
    *pArg3 = sub_0000000140407690(pArg1, 128, 2);
    sub_000000014040D2A0(pArg2, sub_00000001404D02D0(sub_000000014039EFD0(pArg1)));
}

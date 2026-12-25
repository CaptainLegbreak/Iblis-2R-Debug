// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C676E0;
struct Object_142C676E0
{
    char _unk0x00[0x250];
};

void* sub_0000000142C59D20(void*);   // 0x0000000142C59D20
void* sub_0000000142C92D20(void*, void*);   // 0x0000000142C92D20
// iblis: differs this caller does not show the class behind the pointer
float sub_0000000142C9EFB0(void*);   // 0x0000000142C9EFB0
void* sub_0000000142CA1D90(void*, void*);   // 0x0000000142CA1D90
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142C676E0
void sub_0000000142C676E0(void* pArg1, void* pArg2)
{
    Object_142C676E0 tLocal1;
    sub_0000000142C92D20(&tLocal1, sub_0000000142C59D20(pArg1));
    sub_0000000142CA1D90(pArg1, sub_0000000142C59D20(pArg2));
    sub_0000000142CA1D90(pArg2, sub_0000000142C59D20(&tLocal1));
    sub_0000000142C9EFB0(&tLocal1);
}

// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414AE020;
struct Object_1414AE020
{
    void* _unk0x00[2];
};

void* sub_00000001414BEDD0(void*, void*);   // 0x00000001414BEDD0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001414C3600(void*);   // 0x00000001414C3600
void sub_00000001414CD080(void*, void*);   // 0x00000001414CD080

// 0x00000001414AE020
void sub_00000001414AE020(void** pArg1, void* pArg2)
{
    if (pArg2 != *pArg1)
    {
        Object_1414AE020 tLocal1;
        sub_00000001414BEDD0(&tLocal1, pArg2);
        sub_00000001414CD080(pArg1, &tLocal1);
        sub_00000001414C3600(&tLocal1);
    }
}

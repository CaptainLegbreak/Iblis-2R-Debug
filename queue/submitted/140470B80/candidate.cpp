// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140470B80;
struct Object_140470B80
{
    char _unk0x00[0x20];
};

void* sub_0000000140472BB0(void*);   // 0x0000000140472BB0
void* sub_00000001404760D0(void*, void*);   // 0x00000001404760D0
void sub_00000001404772F0(void*);   // 0x00000001404772F0
void sub_0000000140481120(void*, void*);   // 0x0000000140481120
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140470B80
void* sub_0000000140470B80(void* pArg1, void* pArg2)
{
    Object_140470B80 tLocal1;
    void* pLocal2 = sub_00000001404760D0(&tLocal1, sub_0000000140472BB0(pArg2));
    sub_0000000140481120(pLocal2, pArg1);
    sub_00000001404772F0(&tLocal1);
    return pArg1;
}

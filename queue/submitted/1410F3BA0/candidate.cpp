// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410F3BA0;
struct Object_1410F3BA0
{
    char _unk0x00[0xD0];
};

void* sub_00000001410F1290(void*);   // 0x00000001410F1290
void* sub_0000000141109410(void*, void*);   // 0x0000000141109410
float sub_000000014110BE00(void*);   // 0x000000014110BE00
void* sub_000000014110D4E0(void*, void*);   // 0x000000014110D4E0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001410F3BA0
void sub_00000001410F3BA0(void* pArg1, void* pArg2)
{
    Object_1410F3BA0 tLocal1;
    sub_0000000141109410(&tLocal1, sub_00000001410F1290(pArg1));
    sub_000000014110D4E0(pArg1, sub_00000001410F1290(pArg2));
    sub_000000014110D4E0(pArg2, sub_00000001410F1290(&tLocal1));
    sub_000000014110BE00(&tLocal1);
}

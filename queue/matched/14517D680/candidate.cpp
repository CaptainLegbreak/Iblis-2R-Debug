// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14517D680;
struct Object_14517D680
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140352190(void*);   // 0x0000000140352190
void* sub_00000001404C7130(void*);   // 0x00000001404C7130
void sub_000000014517C230(void*, void*, void*);   // 0x000000014517C230
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014517DF80(void*);   // 0x000000014517DF80

// 0x000000014517D680
void sub_000000014517D680(Object_14517D680* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_000000014517DF80(&pArg1->n08);
    void* pLocal2 = *(void**)sub_00000001404C7130(pArg3);
    void* pLocal3 = *(void**)sub_0000000140352190(pArg2);
    sub_000000014517C230(pLocal1, pLocal3, pLocal2);
}

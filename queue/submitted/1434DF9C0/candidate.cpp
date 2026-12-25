// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434DF9C0;
struct Object_1434DF9C0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_00000001404C7130(void*);   // 0x00000001404C7130
void* sub_00000001434D7520(void*);   // 0x00000001434D7520
void* sub_00000001434DE680(void*, void*, void*);   // 0x00000001434DE680
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001434DFDA0(void*);   // 0x00000001434DFDA0

// 0x00000001434DF9C0
void* sub_00000001434DF9C0(Object_1434DF9C0* pArg1, void* pArg2, void* pArg3)
{
    return sub_00000001434DE680(sub_00000001434DFDA0(&pArg1->n08), *(void**)sub_00000001434D7520(pArg2), *(void**)sub_00000001404C7130(pArg3));
}

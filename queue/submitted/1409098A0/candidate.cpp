// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409098A0;
struct Object_1409098A0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140352190(void*);   // 0x0000000140352190
void* sub_0000000140908740(void*);   // 0x0000000140908740
void sub_0000000140909240(void*, unsigned char, void*);   // 0x0000000140909240
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140909BD0(void*);   // 0x0000000140909BD0

// 0x00000001409098A0
void sub_00000001409098A0(Object_1409098A0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140909BD0(&pArg1->n08);
    void* pLocal2 = *(void**)sub_0000000140352190(pArg3);
    unsigned char nLocal3 = *(unsigned char*)sub_0000000140908740(pArg2);
    sub_0000000140909240(pLocal1, nLocal3, pLocal2);
}

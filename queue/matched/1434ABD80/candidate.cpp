// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434ABD80;
struct Object_1434ABD80
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void* sub_00000001433D9EE0(void*, char, void*, int);   // 0x00000001433D9EE0
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001434692A0(void*, void*, void*);   // 0x00000001434692A0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001434ABD80
void* sub_00000001434ABD80(Object_1434ABD80* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = 0;
    void* pLocal2 = sub_00000001434692A0(pArg1->p08, &nLocal1, pArg3);
    sub_00000001433D9EE0(pArg2, 1, pLocal2, nLocal1);
    return pArg2;
}

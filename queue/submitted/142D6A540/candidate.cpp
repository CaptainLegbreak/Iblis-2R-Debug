// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D6A540;
struct Object_142D6A540
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140DA8190(void*);   // 0x0000000140DA8190
void sub_0000000142D69630(void*, int);   // 0x0000000142D69630
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000142D6B620(void*);   // 0x0000000142D6B620

// 0x0000000142D6A540
void sub_0000000142D6A540(Object_142D6A540* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000142D6B620(&pArg1->n08);
    int nLocal2 = *(int*)sub_0000000140DA8190(pArg2);
    sub_0000000142D69630(pLocal1, nLocal2);
}

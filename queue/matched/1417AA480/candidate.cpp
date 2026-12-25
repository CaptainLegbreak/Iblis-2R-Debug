// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417AA480;
struct Object_1417AA480
{
    void* p00;                              // 0x00
    char _unk0x08[0x30];
    unsigned char n38;                      // 0x38
    char _unk0x39[0xF];
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};

extern char g_0000000145C6B138[];   // 0x0000000145C6B138
extern char g_0000000145FDFDB0[];   // 0x0000000145FDFDB0
int sub_000000014066A710(void*);   // 0x000000014066A710
void* D2UnkSharedPtr14078EEA0(void*, void*);   // 0x0000000141062B90
void sub_0000000141066B60(void*);   // 0x0000000141066B60
void* sub_00000001417AA370(void*, void*, void*);   // 0x00000001417AA370
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001417AA480
void* sub_00000001417AA480(Object_1417AA480* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5)
{
    sub_00000001417AA370(pArg1, pArg3, pArg4);
    pArg1->p00 = g_0000000145FDFDB0;
    void* pLocal1 = &pArg1->n38;
    D2UnkSharedPtr14078EEA0(pLocal1, pArg2);
    pArg1->n48 = nArg5;
    pArg1->n4C = sub_000000014066A710(g_0000000145C6B138);
    sub_0000000141066B60(pArg2);
    return pArg1;
}

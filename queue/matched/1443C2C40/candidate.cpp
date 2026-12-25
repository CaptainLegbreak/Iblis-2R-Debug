// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443C2C40;
struct Object_1443C2C40
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x17F];
    int n190;                               // 0x190
    int n194;                               // 0x194
    int n198;                               // 0x198
};

void sub_00000001443C28D0(void*, void*, void*, int, int, int, void*);   // 0x00000001443C28D0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001443C2C40
int sub_00000001443C2C40(void* pArg1, Object_1443C2C40* pArg2)
{
    sub_00000001443C28D0(pArg2->p00, pArg2->p08, &pArg2->n10, pArg2->n190, pArg2->n194, pArg2->n198, pArg1);
    return 1;
}

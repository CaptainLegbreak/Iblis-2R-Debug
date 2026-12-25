// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14347ABC0;
struct Object_14347B300;
struct Object_14347B300
{
    void* p00;                              // 0x00
    char _unk0x08[0x48];
    unsigned char n50;                      // 0x50
};

extern char g_00000001481EFD58[];   // 0x00000001481EFD58
void* sub_00000001433DA1C0(void*, void*);   // 0x00000001433DA1C0
void* sub_000000014347ABC0(Object_14347ABC0*, int);   // 0x000000014347ABC0
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014347B300
void* sub_000000014347B300(Object_14347B300* pArg1, void* pArg2)
{
    sub_000000014347ABC0((Object_14347ABC0*)pArg1, 0);
    pArg1->p00 = g_00000001481EFD58;
    void* pLocal1 = &pArg1->n50;
    sub_00000001433DA1C0(pLocal1, pArg2);
    return pArg1;
}

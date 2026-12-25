// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140345250;
struct Object_142EB3640;
struct Object_142EB3640
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_0000000147AD6B00[];   // 0x0000000147AD6B00
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(Object_140345250*);   // 0x0000000140345250
void* sub_0000000142EB39C0(void*);   // 0x0000000142EB39C0
void* sub_0000000142EB3C90(void*, void*);   // 0x0000000142EB3C90
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142EB3640
void* sub_0000000142EB3640(Object_142EB3640* pArg1, void* pArg2)
{
    sub_0000000140345250((Object_140345250*)pArg1);
    pArg1->p00 = g_0000000147AD6B00;
    void* pLocal1 = sub_0000000140335550((void*)152, &pArg1->n10);
    void* pLocal2 = sub_0000000142EB39C0(pArg2);
    sub_0000000142EB3C90(pLocal1, pLocal2);
    return pArg1;
}

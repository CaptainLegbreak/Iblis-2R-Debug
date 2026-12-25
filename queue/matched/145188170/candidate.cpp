// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_145188170;
struct Object_145188170
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                      // 0x80
    char _unk0x81[0xF];
    unsigned char n90;                      // 0x90
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001451930D0(void*);   // 0x00000001451930D0
void sub_0000000145193530(void*);   // 0x0000000145193530
void sub_00000001451936D0(void*);   // 0x00000001451936D0
void sub_0000000145197060(void*, int, void*);   // 0x0000000145197060
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000145188170
void sub_0000000145188170(Object_145188170* pArg1)
{
    void* pLocal1 = &pArg1->n58;
    sub_0000000145197060(pLocal1, 2, &pArg1->n90);
    sub_0000000145193530(&pArg1->n90);
    sub_00000001451936D0(&pArg1->n80);
    sub_00000001451930D0(&pArg1->n58);
    FreeBuffer(*(Buffer*)(&pArg1->n30));
    FreeBuffer(*(Buffer*)(&pArg1->n08));
}

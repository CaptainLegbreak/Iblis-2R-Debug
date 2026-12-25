// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B932F0;
struct Object_142B932F0
{
    char _unk0x00[0x2E40];
    void* p2E40;                            // 0x2E40
    char _unk0x2E48[0x6048];
    int n8E90;                              // 0x8E90
    char _unk0x8E94[0x2F15C];
    unsigned char n37FF0;                   // 0x37FF0
};

void sub_0000000142B93350(void*);   // 0x0000000142B93350
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000142D4AB50(void*, void*, int, int);   // 0x0000000142D4AB50
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142B932F0
void sub_0000000142B932F0(Object_142B932F0* pArg1)
{
    sub_0000000142B93350(pArg1);
    void* pLocal1 = &pArg1->n37FF0;
    sub_0000000142D4AB50(pLocal1, pArg1->p2E40, 42, pArg1->n8E90);
}

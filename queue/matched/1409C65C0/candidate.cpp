// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409C65C0;
struct Object_1409C65C0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                      // 0x04
};

extern char g_0000000149996FB0[];   // 0x0000000149996FB0
void sub_00000001409BA200(void*, void*, void*, void*);   // 0x00000001409BA200

// 0x00000001409C65C0
void sub_00000001409C65C0(Object_1409C65C0** pArg1, ...)
{
    sub_00000001409BA200(g_0000000149996FB0, (void*)"Invalid parent level group.", &(*pArg1)->n00, &(*pArg1)->n04);
}

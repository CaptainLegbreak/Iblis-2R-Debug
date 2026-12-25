// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441C5620;
struct Object_1441C5620_1;
struct Object_1441C5620_1
{
    char _unk0x00[0x78];
    void* p78;                              // 0x78
};
struct Object_1441C5620
{
    char _unk0x00[0x8];
    Object_1441C5620_1* p08;                // 0x08
};

int sub_00000001441D0E30(void*);   // 0x00000001441D0E30

// 0x00000001441C5620
int sub_00000001441C5620(Object_1441C5620* pArg1)
{
    return (unsigned int)sub_00000001441D0E30(pArg1->p08->p78) / 8;
}

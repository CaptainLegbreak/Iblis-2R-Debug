// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140495BA0;
struct Object_140FB56D0;
struct Object_140FB5980;
struct Object_140FB5980
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x7];
    void* p170;                             // 0x170
    void* p178;                             // 0x178
    unsigned char n180;                     // 0x180
    char _unk0x181[0x18BF];
    unsigned char n1A40;                    // 0x1A40
};
struct Object_140495BA0
{
    Object_140495BA0();   // 0x0000000140FB5770
};

extern char g_0000000145D9D7F8[];   // 0x0000000145D9D7F8
void* sub_0000000140FB56D0(Object_140FB56D0*);   // 0x0000000140FB56D0
void* sub_00000001415B5BF0(void*, void*, void*);   // 0x00000001415B5BF0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140FB5980
void* sub_0000000140FB5980(Object_140FB5980* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145D9D7F8;
    pArg1->n168 = 0;
    pArg1->p170 = nullptr;
    pArg1->p178 = nullptr;
    ((Object_140495BA0*)(&pArg1->n180))->Object_140495BA0::Object_140495BA0();
    sub_0000000140FB56D0((Object_140FB56D0*)(&pArg1->n1A40));
    return pArg1;
}

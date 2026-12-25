// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143502CE0;
struct Object_143502CE0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x28];
    bool b38;                               // 0x38
    char _unk0x39[0x7];
    unsigned char n40;                      // 0x40
};

bool sub_000000014352B160(void*, void*);   // 0x000000014352B160
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143502CE0
void sub_0000000143502CE0(Object_143502CE0* pArg1)
{
    if (!pArg1->p08)
        return;
    bool bLocal1 = sub_000000014352B160(pArg1->p08, &pArg1->n40);
    pArg1->b38 = !bLocal1;
}

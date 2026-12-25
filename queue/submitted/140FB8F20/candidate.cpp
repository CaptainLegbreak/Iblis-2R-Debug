// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FB8F20;
struct Object_140FB8F20
{
    char _unk0x00[0x122];
    unsigned short n122;                    // 0x122
    char _unk0x124[0x4];
    unsigned char n128;                     // 0x128
};

bool sub_0000000140F8F830(void*, int, unsigned char);   // 0x0000000140F8F830
bool sub_0000000143C5CDD0(void*);   // 0x0000000143C5CDD0

// 0x0000000140FB8F20
bool sub_0000000140FB8F20(Object_140FB8F20* pArg1)
{
    void* pLocal1 = nullptr;
    sub_0000000143C5CDD0(&pLocal1);
    return sub_0000000140F8F830(pLocal1, pArg1->n122, pArg1->n128);
}

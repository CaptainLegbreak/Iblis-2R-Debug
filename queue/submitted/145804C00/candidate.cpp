// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145804C00;
struct Object_145804C00_1;
struct Object_145804C80;
struct Object_145804C80_1;
struct Object_145804C00_1
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};
struct Object_145804C00
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};

bool sub_0000000143DC9F80(void*, void*);   // 0x0000000143DC9F80
bool sub_0000000145804C80(Object_145804C80*, Object_145804C80_1*);   // 0x0000000145804C80

// 0x0000000145804C00
bool sub_0000000145804C00(Object_145804C00* pArg1, Object_145804C00_1* pArg2)
{
    return sub_0000000143DC9F80(pArg1->p28, pArg2->p28) && sub_0000000145804C80((Object_145804C80*)pArg1, (Object_145804C80_1*)pArg2);
}

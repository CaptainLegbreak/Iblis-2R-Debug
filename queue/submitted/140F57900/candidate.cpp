// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F57900;
struct Object_140F57900_1;
struct Object_140F57900_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x11F];
    void* p130;                             // 0x130
};
struct Object_140F57900
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x11F];
    void* p130;                             // 0x130
};

bool sub_0000000140868660(void*, void*);   // 0x0000000140868660

// 0x0000000140F57900
bool sub_0000000140F57900(void* pArg1, Object_140F57900** pArg2, Object_140F57900_1** pArg3)
{
    if ((*pArg2)->p130 != (*pArg3)->p130)
        return (*pArg2)->p130 >= (*pArg3)->p130;
    return sub_0000000140868660(&(*pArg2)->n10, &(*pArg3)->n10);
}

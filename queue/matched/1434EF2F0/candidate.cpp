// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434EF2F0;
struct Object_1434EF2F0
{
    char _unk0x00[0x24];
    unsigned char n24;                      // 0x24
};

int sub_00000001434F19F0(void*);   // 0x00000001434F19F0
int sub_00000001434F5640(void*, void*, int, void*, void*, void*, void*, int);   // 0x00000001434F5640
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014350A350(void*, void*);   // 0x000000014350A350
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001434EF2F0
int sub_00000001434EF2F0(void* path, void* pArg2)
{
    Object_1434EF2F0* block;
    void* archiveptr;
    int exists = sub_00000001434F5640(nullptr, path, 0, &archiveptr, nullptr, &block, nullptr, 0);
    int result = 1;
    if (exists == 0 || exists == 3)
        result = 0;
    else
        sub_000000014350A350(&block->n24, pArg2);
    if (archiveptr)
        sub_00000001434F19F0(archiveptr);
    return result;
}

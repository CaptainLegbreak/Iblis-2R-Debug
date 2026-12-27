// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434F4650;
struct Object_1434F4650_1;
struct Object_1434F4650_2;
struct Object_1434F4650_2
{
    char _unk0x00[0x38];
};
struct Object_1434F4650_1
{
    char _unk0x00[0x2A8];
    int n2A8;                               // 0x2A8
    char _unk0x2AC[0x14];
    Object_1434F4650_2* p2C0;               // 0x2C0
    Object_1434F4650_2* p2C8;               // 0x2C8
    Object_1434F4650* p2D0;                 // 0x2D0
};
struct Object_1434F4650
{
    char _unk0x00[0xC];
    unsigned int n0C;                       // 0x0C
};

int sub_00000001434F0120(int, int);   // 0x00000001434F0120

// 0x00000001434F4650
void* sub_00000001434F4650(Object_1434F4650_1* archive, int index)
{
    unsigned int blkIdx = archive->p2D0[(unsigned long long)(unsigned int)index].n0C;
    if (archive->n2A8 & 0x20000)
        blkIdx = sub_00000001434F0120(blkIdx, 16);
    Object_1434F4650_2* block = &archive->p2C0[(unsigned long long)blkIdx];
    if (block < archive->p2C0 || block >= archive->p2C8)
        return nullptr;
    return block;
}

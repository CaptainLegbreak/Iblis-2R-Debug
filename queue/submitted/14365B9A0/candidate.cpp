// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14365B9A0;
struct Object_14365B9A0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
};

void sub_0000000143637950(void*);   // 0x0000000143637950
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000143637A20(void*);   // 0x0000000143637A20

namespace cas { namespace ArchiveFileCache { void Clear(Object_14365B9A0* pArg1); } }

// 0x000000014365B9A0
void cas::ArchiveFileCache::Clear(Object_14365B9A0* pArg1)
{
    sub_0000000143637A20(&pArg1->n10);
    sub_0000000143637950(&pArg1->n20);
}

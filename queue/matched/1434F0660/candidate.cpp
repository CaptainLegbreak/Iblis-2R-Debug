// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434F0660;
struct Object_1434F0660
{
    char _unk0x00[0x1408];
    unsigned char n1408;                    // 0x1408
};

int sub_00000001434F5280(void*);   // 0x00000001434F5280
int sub_000000014378F7B0(void*, void*, void*, int);   // 0x000000014378F7B0
// iblis: differs the types here are placeholders, and the code is the same
int sub_000000014378FBB0(void*, int);   // 0x000000014378FBB0

namespace SFileStatic { int CreateCdThread(Object_1434F0660* pArg1); }

// 0x00000001434F0660
int SFileStatic::CreateCdThread(Object_1434F0660* pArg1)
{
    int nLocal1 = sub_000000014378F7B0(&pArg1->n1408, (void*)sub_00000001434F5280, nullptr, 0);
    return sub_000000014378FBB0(&pArg1->n1408, 5);
}

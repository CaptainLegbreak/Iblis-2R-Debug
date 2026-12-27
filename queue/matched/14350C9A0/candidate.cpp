// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14350C9A0;
struct Object_14350C9A0_1;
struct Object_14350C9A0_2;
struct Object_14350C9A0_2
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    int n14;                                // 0x14
    Object_14350C9A0* p18;                  // 0x18
};
struct Object_14350C9A0_1
{
    char _unk0x00[0x5098];
    unsigned char n5098;                    // 0x5098
    char _unk0x5099[0x1F];
    Object_14350C9A0_2* ap50B8[1];          // 0x50B8
};
struct Object_14350C9A0
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    int n14;                                // 0x14
    char _unk0x18[0x8];
    Object_14350C9A0_2* p20;                // 0x20
};

namespace CHuffman {
void* AllocNode(void*, int);   // 0x0000000143514CF0
// iblis: differs the types here are placeholders, and the code is the same
}
void* sub_0000000143515490(void*);   // 0x0000000143515490
namespace CHuffman {
void IncrementWeight(void*, void*);   // 0x00000001435154C0
// iblis: differs the types here are placeholders, and the code is the same
}

namespace CHuffman { void AddSymbol(Object_14350C9A0_1* pArg1, int symbol); }

// 0x000000014350C9A0
void CHuffman::AddSymbol(Object_14350C9A0_1* pArg1, int symbol)
{
    Object_14350C9A0* parent = (Object_14350C9A0*)sub_0000000143515490(&pArg1->n5098);
    Object_14350C9A0_2* oldchild = (Object_14350C9A0_2*)CHuffman::AllocNode(pArg1, 1);
    oldchild->n10 = parent->n10;
    oldchild->n14 = parent->n14;
    oldchild->p18 = parent;
    pArg1->ap50B8[oldchild->n10] = oldchild;
    Object_14350C9A0_2* newchild = (Object_14350C9A0_2*)CHuffman::AllocNode(pArg1, 1);
    newchild->n10 = symbol;
    newchild->n14 = 0;
    newchild->p18 = parent;
    pArg1->ap50B8[symbol] = newchild;
    parent->p20 = newchild;
    CHuffman::IncrementWeight(pArg1, newchild);
}

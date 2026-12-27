// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct HUFFNODE;
struct Object_14350C9A0_1;
struct Object_14350C9A0_1
{
    char _unk0x00[0x5098];
    unsigned char n5098;                    // 0x5098
    char _unk0x5099[0x1F];
    HUFFNODE* ap50B8[1];                    // 0x50B8
};
struct HUFFNODE
{
    char _unk0x00[0x10];
    int symbol;                             // 0x10
    int weight;                             // 0x14
    HUFFNODE* parent;                       // 0x18
    HUFFNODE* child;                        // 0x20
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
    HUFFNODE* parent = (HUFFNODE*)sub_0000000143515490(&pArg1->n5098);
    HUFFNODE* oldchild = (HUFFNODE*)CHuffman::AllocNode(pArg1, 1);
    oldchild->symbol = parent->symbol;
    oldchild->weight = parent->weight;
    oldchild->parent = parent;
    pArg1->ap50B8[oldchild->symbol] = oldchild;
    HUFFNODE* newchild = (HUFFNODE*)CHuffman::AllocNode(pArg1, 1);
    newchild->symbol = symbol;
    newchild->weight = 0;
    newchild->parent = parent;
    pArg1->ap50B8[symbol] = newchild;
    parent->child = newchild;
    CHuffman::IncrementWeight(pArg1, newchild);
}

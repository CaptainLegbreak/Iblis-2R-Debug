// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct HUFFNODE;
struct Object_1435154C0_1;
struct Object_1435154C0_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x5090];
    unsigned char n5098;                    // 0x5098
};
struct HUFFNODE
{
    char _unk0x00[0x14];
    unsigned int weight;                    // 0x14
    HUFFNODE* parent;                       // 0x18
    HUFFNODE* child;                        // 0x20
};

void sub_0000000143511040(void*, void*);   // 0x0000000143511040
void sub_0000000143515860(void*, void*, int, void*);   // 0x0000000143515860
void* sub_0000000143515BE0(void*);   // 0x0000000143515BE0

namespace CHuffman { void IncrementWeight(Object_1435154C0_1* pArg1, HUFFNODE* node); }

// 0x00000001435154C0
void CHuffman::IncrementWeight(Object_1435154C0_1* pArg1, HUFFNODE* node)
{
    for (HUFFNODE* currnode = node; currnode; currnode = currnode->parent)
    {
        ++currnode->weight;
        HUFFNODE* checknode = currnode;
        HUFFNODE* nextchecknode;
        while (nextchecknode = (HUFFNODE*)sub_0000000143515BE0(checknode))
        {
            if (nextchecknode->weight < currnode->weight)
                checknode = nextchecknode;
            else
                break;
        }
        if (checknode != currnode)
        {
            sub_0000000143515860(&pArg1->n5098, checknode, 2, currnode);
            sub_0000000143515860(&pArg1->n5098, currnode, 2, nextchecknode);
            HUFFNODE* currnodefirstchild = currnode->parent->child;
            HUFFNODE* checknodefirstchild = checknode->parent->child;
            if (currnodefirstchild == currnode)
                currnode->parent->child = checknode;
            if (checknodefirstchild == checknode)
                checknode->parent->child = currnode;
            sub_0000000143511040(&currnode->parent, &checknode->parent);
            ++pArg1->n04;
        }
    }
}

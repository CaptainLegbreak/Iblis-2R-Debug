// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435154C0;
struct Object_1435154C0_1;
struct Object_1435154C0_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x5090];
    unsigned char n5098;                    // 0x5098
};
struct Object_1435154C0
{
    char _unk0x00[0x14];
    unsigned int n14;                       // 0x14
    Object_1435154C0* p18;                  // 0x18
    Object_1435154C0* p20;                  // 0x20
};

void sub_0000000143511040(void*, void*);   // 0x0000000143511040
void sub_0000000143515860(void*, void*, int, void*);   // 0x0000000143515860
void* sub_0000000143515BE0(void*);   // 0x0000000143515BE0

namespace CHuffman { void IncrementWeight(Object_1435154C0_1* pArg1, Object_1435154C0* node); }

// 0x00000001435154C0
void CHuffman::IncrementWeight(Object_1435154C0_1* pArg1, Object_1435154C0* node)
{
    for (Object_1435154C0* currnode = node; currnode; currnode = currnode->p18)
    {
        ++currnode->n14;
        Object_1435154C0* checknode = currnode;
        Object_1435154C0* nextchecknode;
        while (nextchecknode = (Object_1435154C0*)sub_0000000143515BE0(checknode))
        {
            if (nextchecknode->n14 < currnode->n14)
                checknode = nextchecknode;
            else
                break;
        }
        if (checknode != currnode)
        {
            sub_0000000143515860(&pArg1->n5098, checknode, 2, currnode);
            sub_0000000143515860(&pArg1->n5098, currnode, 2, nextchecknode);
            Object_1435154C0* currnodefirstchild = currnode->p18->p20;
            Object_1435154C0* checknodefirstchild = checknode->p18->p20;
            if (currnodefirstchild == currnode)
                currnode->p18->p20 = checknode;
            if (checknodefirstchild == checknode)
                checknode->p18->p20 = currnode;
            sub_0000000143511040(&currnode->p18, &checknode->p18);
            ++pArg1->n04;
        }
    }
}

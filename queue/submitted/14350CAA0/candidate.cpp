// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143514CF0_1;
struct Object_143515A00_1;
struct Object_14350CAA0;
struct Object_14350CAA0_1;
struct Object_14350CAA0_2;
struct Object_14350CAA0_3;
struct Object_14350CAA0_4;
struct Object_14350CAA0_5;
struct Object_14350CAA0_6;
struct HUFFNODE;
struct Object_14350CAA0_8;
struct Object_14350CAA0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x5078];
    unsigned char n5080;                    // 0x5080
    char _unk0x5081[0x17];
    unsigned char n5098;                    // 0x5098
};
struct Object_14350CAA0_1
{
    char _unk0x00[0x102];
};
struct Object_14350CAA0_2
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    unsigned int n14;                       // 0x14
};
struct Object_14350CAA0_3
{
    char _unk0x00[0x14];
    unsigned int n14;                       // 0x14
};
struct Object_14350CAA0_4
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    int n14;                                // 0x14
};
struct Object_14350CAA0_5
{
    char _unk0x00[0x14];
    unsigned int n14;                       // 0x14
    char _unk0x18[0x8];
    void* p20;                              // 0x20
};
struct Object_14350CAA0_6
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
    void* p18;                              // 0x18
};
struct HUFFNODE
{
    char _unk0x00[0x14];
    int weight;                             // 0x14
    void* parent;                           // 0x18
};
struct Object_14350CAA0_8
{
    char _unk0x00[0x14];
    unsigned int n14;                       // 0x14
};

namespace CHuffman {
void* AllocNode(Object_143514CF0_1*, int);   // 0x0000000143514CF0
}
void* sub_0000000143515490(void*);   // 0x0000000143515490
void sub_0000000143515860(void*, void*, int, void*);   // 0x0000000143515860
void sub_0000000143515A00(Object_143515A00_1*, void*);   // 0x0000000143515A00
void* sub_0000000143515BE0(void*);   // 0x0000000143515BE0
extern "C" void* memset(void*, int, unsigned long long);

extern Object_14350CAA0_1 g_000000014820C110[];   // 0x000000014820C110

namespace CHuffman { void BuildTree(Object_14350CAA0* pArg1, unsigned char hint); }

// 0x000000014350CAA0
void CHuffman::BuildTree(Object_14350CAA0* pArg1, unsigned char hint)
{
    void* pLocal1;
    while ((pLocal1 = sub_0000000143515490(&pArg1->n5098), pLocal1))
    {
        sub_0000000143515A00((Object_143515A00_1*)(&pArg1->n5080), pLocal1);
    }
    memset((char*)pArg1 + 20664, 0, 0x810);
    unsigned int maxweight = 0;
    int symbol = 0;
    for (; symbol < 256; ++symbol)
    {
        if (((unsigned char*)(g_000000014820C110 + ((unsigned int)hint)))[symbol])
        {
            void* pLocal4 = CHuffman::AllocNode((Object_143514CF0_1*)pArg1, 2);
            *(long long*)((char*)pArg1 + (long long)symbol * 8 + 20664) = (long long)pLocal4;
            Object_14350CAA0_2* pLocal5 = (Object_14350CAA0_2*)pLocal4;
            pLocal5->n10 = symbol;
            pLocal5->n14 = ((unsigned char*)(g_000000014820C110 + ((unsigned int)hint)))[symbol];
            if (pLocal5->n14 >= maxweight)
            {
                maxweight = pLocal5->n14;
            }
            else
            {
                Object_14350CAA0_3* pLocal6 = (Object_14350CAA0_3*)sub_0000000143515490(&pArg1->n5098);
                while (pLocal6 && pLocal6->n14 < pLocal5->n14)
                {
                    pLocal6 = (Object_14350CAA0_3*)sub_0000000143515BE0(pLocal6);
                }
                sub_0000000143515860(&pArg1->n5098, pLocal5, 2, pLocal6);
            }
        }
    }
    for (; symbol < 258; ++symbol)
    {
        void* pLocal7 = CHuffman::AllocNode((Object_143514CF0_1*)pArg1, 1);
        *(long long*)((char*)pArg1 + (long long)symbol * 8 + 20664) = (long long)pLocal7;
        Object_14350CAA0_4* pLocal8 = (Object_14350CAA0_4*)pLocal7;
        pLocal8->n10 = symbol;
        pLocal8->n14 = 1;
    }
    Object_14350CAA0_6* pLocal9 = (Object_14350CAA0_6*)sub_0000000143515490(&pArg1->n5098);
    HUFFNODE* nextnode;
    for (; pLocal9 && (nextnode = (HUFFNODE*)sub_0000000143515BE0(pLocal9), nextnode); pLocal9 = (Object_14350CAA0_6*)sub_0000000143515BE0(nextnode))
    {
        Object_14350CAA0_5* pLocal11 = (Object_14350CAA0_5*)CHuffman::AllocNode((Object_143514CF0_1*)pArg1, 2);
        pLocal11->n14 = pLocal9->n14 + nextnode->weight;
        pLocal11->p20 = pLocal9;
        pLocal9->p18 = pLocal11;
        nextnode->parent = pLocal11;
        if (pLocal11->n14 >= maxweight)
        {
            maxweight = pLocal11->n14;
        }
        else
        {
            Object_14350CAA0_8* pLocal12 = (Object_14350CAA0_8*)sub_0000000143515BE0(nextnode);
            while (pLocal12 && pLocal12->n14 < pLocal11->n14)
            {
                pLocal12 = (Object_14350CAA0_8*)sub_0000000143515BE0(pLocal12);
            }
            sub_0000000143515860(&pArg1->n5098, pLocal11, 2, pLocal12);
        }
    }
    pArg1->n04 = 1;
}

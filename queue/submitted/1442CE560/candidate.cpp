// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442CE560;
struct Object_1442CE560_1;
struct Object_1442CE560_1
{
    char _unk0x00[0x270];
    unsigned char n270;                     // 0x270
};
struct Object_1442CE560
{
    int n00;                                // 0x00
};

extern char g_0000000149CAB970[];   // 0x0000000149CAB970
extern char g_0000000149CAB990[];   // 0x0000000149CAB990
extern char g_0000000149CAB9B0[];   // 0x0000000149CAB9B0
void sub_00000001442AECE0(void*, int, void*, ...);   // 0x00000001442AECE0
void* sub_00000001442CDC80(void*, int);   // 0x00000001442CDC80
int sub_00000001442CF070(void*, void*);   // 0x00000001442CF070
void sub_00000001443B1CF0(void*, void*);   // 0x00000001443B1CF0

// 0x00000001442CE560
int sub_00000001442CE560(Object_1442CE560_1* pArg1, int nArg2, void* pArg3)
{
    Object_1442CE560* pLocal1 = (Object_1442CE560*)(&pArg1->n270);
    if (nArg2 == 1)
    {
        void* pLocal2 = sub_00000001442CDC80(pLocal1, 0);
        if (!pLocal2)
        {
            sub_00000001442AECE0(&pLocal1->n00, 1, g_0000000149CAB970);
            return 1;
        }
        if (!sub_00000001442CF070(pLocal2, pArg3))
            sub_00000001442AECE0(&pLocal1->n00, 1, g_0000000149CAB990);
        else
            sub_00000001443B1CF0(pLocal2, pArg3);
    }
    else
        sub_00000001442AECE0(&pLocal1->n00, 1, g_0000000149CAB9B0);
    return pLocal1->n00;
}

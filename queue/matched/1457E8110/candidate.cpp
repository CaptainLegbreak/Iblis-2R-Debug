// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1457E8110;
struct sub_000000014033A950_Object;
struct Object_1457E8110
{
    char _unk0x00[0x2C];
    unsigned char n2C;                      // 0x2C
    char _unk0x2D[0x2B];
    unsigned char n58;                      // 0x58
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_00000001494ABD36[];   // 0x00000001494ABD36
extern char g_00000001494ABD37[];   // 0x00000001494ABD37
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void* sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
// iblis: differs the result is used here
int sub_00000001457E9080(void*, void*);   // 0x00000001457E9080

// 0x00000001457E8110
void* sub_00000001457E8110(Object_1457E8110* pArg1, void* pArg2)
{
    void* pLocal1;
    Lock_143E5C680(&pLocal1, &pArg1->n58);
    if (!*(volatile bool*)&pArg1->n2C)
    {
        unsigned char nLocal2;
        String_143E5C680(pArg2, (void const*)g_00000001494ABD36, (unsigned long long)Allocator_143E5C680(&nLocal2));
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
        return pArg2;
    }
    Buffer tLocal3;
    unsigned char nLocal4;
    String_143E5C680(&tLocal3, (void const*)"ProductType", (unsigned long long)Allocator_143E5C680(&nLocal4));
    int nLocal5 = sub_00000001457E9080(pArg1, &tLocal3);
    FreeBuffer(tLocal3);
    unsigned char nLocal6;
    unsigned char nLocal7;
    unsigned char nLocal8;
    switch (nLocal5)
    {
    case 1:
        String_143E5C680(pArg2, (void const*)"workstation", (unsigned long long)Allocator_143E5C680(&nLocal8));
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
        return pArg2;
    case 2:
        String_143E5C680(pArg2, (void const*)"domain-controller", (unsigned long long)Allocator_143E5C680(&nLocal7));
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
        return pArg2;
    case 3:
        String_143E5C680(pArg2, (void const*)"server", (unsigned long long)Allocator_143E5C680(&nLocal6));
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
        return pArg2;
    }
    unsigned char nLocal9;
    String_143E5C680(pArg2, (void const*)g_00000001494ABD37, (unsigned long long)Allocator_143E5C680(&nLocal9));
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    return pArg2;
    return sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
}

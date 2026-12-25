// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14110DE60;
struct Object_14110DE60_1;
struct Object_14110DE60_1
{
    char _unk0x00[0xC0];
    unsigned char nC0;                      // 0xC0
};
struct Object_14110DE60
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_0000000145DFC2D7[];   // 0x0000000145DFC2D7
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014052E260(void*);   // 0x000000014052E260
void* sub_000000014060CBE0(void*, void*);   // 0x000000014060CBE0
void* sub_000000014060DD90(void*, void*);   // 0x000000014060DD90
void* sub_00000001410BC820(void*, void*, void*, void*);   // 0x00000001410BC820
void* sub_00000001410BDED0(void*, void*);   // 0x00000001410BDED0
void* sub_000000014111C720(void*, void*);   // 0x000000014111C720
bool sub_000000014111D710(void*);   // 0x000000014111D710
void* sub_000000014111E180(void*, void*, void*);   // 0x000000014111E180
void* sub_000000014111E3C0(void*, void*);   // 0x000000014111E3C0
void sub_0000000141120580(void*);   // 0x0000000141120580
void* sub_0000000141122080(void*, void*);   // 0x0000000141122080

// 0x000000014110DE60
void* sub_000000014110DE60(Object_14110DE60* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_000000014060DD90(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_00000001410BDED0(&nLocal3, sub_000000014111C720(pArg1, &nLocal2));
    sub_0000000141120580(pArg1);
    Object_14110DE60_1** pLocal4 = (Object_14110DE60_1**)sub_000000014111E3C0(pArg1, sub_000000014060CBE0(&nLocal1, pArg2));
    Object_14110DE60_1** pLocal5 = (Object_14110DE60_1**)sub_000000014111E180(pArg1, pLocal4, pArg2);
    Object_14110DE60_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_14110DE60_1*)sub_0000000141122080(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)200, pLocal6);
        void* pLocal8 = sub_000000014052E260(pArg2);
        Object_14110DE60_1* pLocal9 = *pLocal4;
        sub_00000001410BC820(pLocal7, pLocal9, g_0000000145DFC2D7, pLocal8);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_000000014111D710(pArg1);
    }
    return &pLocal6->nC0;
}

// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14055DDD0;
struct Object_14055DDD0_1;
struct Object_14055DDD0_1
{
    char _unk0x00[0x10];
    unsigned char nC0;                      // 0x10
};
struct Object_14055DDD0
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_0000000145C2BB4E[];   // 0x0000000145C2BB4E
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140557510(void*, void*, void*, void*);   // 0x0000000140557510
void* sub_00000001405577B0(void*, void*);   // 0x00000001405577B0
void* sub_000000014055EFC0(void*, void*);   // 0x000000014055EFC0
void* sub_000000014055FB00(void*, void*);   // 0x000000014055FB00
bool sub_000000014055FB30(void*);   // 0x000000014055FB30
void* sub_000000014055FF70(void*, void*, void*);   // 0x000000014055FF70
void* sub_0000000140560030(void*, void*);   // 0x0000000140560030
void* sub_00000001405604F0(void*, void*);   // 0x00000001405604F0
void sub_0000000140560730(void*);   // 0x0000000140560730
void* sub_00000001405609E0(void*, void*);   // 0x00000001405609E0

// 0x000000014055DDD0
void* sub_000000014055DDD0(Object_14055DDD0* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_00000001405604F0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_00000001405577B0(&nLocal3, sub_000000014055FB00(pArg1, &nLocal2));
    sub_0000000140560730(pArg1);
    Object_14055DDD0_1** pLocal4 = (Object_14055DDD0_1**)sub_0000000140560030(pArg1, sub_000000014055EFC0(&nLocal1, pArg2));
    Object_14055DDD0_1** pLocal5 = (Object_14055DDD0_1**)sub_000000014055FF70(pArg1, pLocal4, pArg2);
    Object_14055DDD0_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_14055DDD0_1*)sub_00000001405609E0(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)48, pLocal6);
        sub_0000000140557510(pLocal7, *pLocal4, g_0000000145C2BB4E, pArg2);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_000000014055FB30(pArg1);
    }
    return &pLocal6->nC0;
}

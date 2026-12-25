// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14353CD00;
struct Object_14353CD00_1;
struct Object_14353CD00_2;
struct Object_143541CD0_Arg3;
struct Object_143541CD0_Arg3
{
    char _unk0x00[0x10];
};
struct Object_14353CD00_2
{
    void* _unk0x00[4];
};
struct Object_14353CD00_1
{
    char _unk0x00[0x38];
};
struct Object_14353CD00
{
    char _unk0x00[0x8];
    Object_14353CD00_1* p08;                // 0x08
    unsigned int n10;                       // 0x10
    int n14;                                // 0x14
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143190030(void*);   // 0x0000000143190030
void* sub_000000014353F680(void*);   // 0x000000014353F680
void* sub_000000014353F6B0(void*);   // 0x000000014353F6B0
void* sub_000000014353F6E0(void*);   // 0x000000014353F6E0
void* sub_0000000143541CD0(void*, void*, Object_143541CD0_Arg3, void*, void*);   // 0x0000000143541CD0
void* String_140AB6270(void*, void*);   // 0x0000000143541E60
void sub_00000001435472F0(void*, unsigned int);   // 0x00000001435472F0

// 0x000000014353CD00
void* sub_000000014353CD00(Object_14353CD00* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    if (pArg1->n10 == pArg1->n14)
        sub_00000001435472F0(pArg1, pArg1->n10 + 1);
    void* pLocal1 = sub_0000000140335550((void*)56, &pArg1->p08[(unsigned long long)pArg1->n10]);
    Object_14353CD00_2 tLocal2;
    Object_14353CD00_2* pLocal3 = &tLocal2;
    void* pLocal4 = String_140AB6270(pLocal3, sub_000000014353F6E0(pArg5));
    void** pLocal5 = (void**)sub_0000000143190030(pArg4);
    void* pLocal6 = sub_0000000143541CD0(pLocal1, sub_000000014353F680(pArg2), *(Object_143541CD0_Arg3*)sub_000000014353F6B0(pArg3), *pLocal5, pLocal4);
    ++pArg1->n10;
    return pLocal6;
}

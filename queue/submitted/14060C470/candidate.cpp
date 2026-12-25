// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14060C470;
struct Object_14060C470_1;
struct Object_14060C470_1
{
    char _unk0x00[0xC0];
    unsigned char nC0;                      // 0xC0
};
struct Object_14060C470
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_0000000145C4CB2E[];   // 0x0000000145C4CB2E
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140608360(void*, void*, void*, void*);   // 0x0000000140608360
void* sub_0000000140608560(void*, void*);   // 0x0000000140608560
void* sub_000000014060CBE0(void*, void*);   // 0x000000014060CBE0
void* sub_000000014060D370(void*, void*);   // 0x000000014060D370
bool sub_000000014060D580(void*);   // 0x000000014060D580
void* sub_000000014060D970(void*, void*, void*);   // 0x000000014060D970
void* sub_000000014060DA30(void*, void*);   // 0x000000014060DA30
void* sub_000000014060DD90(void*, void*);   // 0x000000014060DD90
void sub_000000014060E070(void*);   // 0x000000014060E070
void* sub_000000014060E420(void*, void*);   // 0x000000014060E420

// 0x000000014060C470
void* sub_000000014060C470(Object_14060C470* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_000000014060DD90(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000140608560(&nLocal3, sub_000000014060D370(pArg1, &nLocal2));
    sub_000000014060E070(pArg1);
    Object_14060C470_1** pLocal4 = (Object_14060C470_1**)sub_000000014060DA30(pArg1, sub_000000014060CBE0(&nLocal1, pArg2));
    Object_14060C470_1** pLocal5 = (Object_14060C470_1**)sub_000000014060D970(pArg1, pLocal4, pArg2);
    Object_14060C470_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_14060C470_1*)sub_000000014060E420(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)256, pLocal6);
        sub_0000000140608360(pLocal7, *pLocal4, g_0000000145C4CB2E, pArg2);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_000000014060D580(pArg1);
    }
    return &pLocal6->nC0;
}

// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FE6240;
struct Object_142FE6240_1;
struct Object_142FE6240_2;
struct sub_000000014033A950_Object;
struct Object_142FE6240_2
{
    char _unk0x00[0x50];
};
struct Object_142FE6240_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_142FE6240
{
    char _unk0x00[0xD0];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x7];
    unsigned char nD8;                      // 0xD8
};
struct sub_000000014033A950_Object
{
    void* _unk0x00[2];
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_0000000142FEFA00(void*);   // 0x0000000142FEFA00
void* sub_0000000142FEFD90(void*);   // 0x0000000142FEFD90
void* sub_0000000142FF04F0(void*, void*);   // 0x0000000142FF04F0
void* sub_0000000142FF0710(void*, void*);   // 0x0000000142FF0710
void* sub_0000000142FF1630(void*);   // 0x0000000142FF1630

// 0x0000000142FE6240
void sub_0000000142FE6240(Object_142FE6240* pArg1, void* pArg2, int nArg3)
{
    sub_000000014033A950_Object tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->nD0);
    void* pLocal2 = &pArg1->nD8;
    void* pLocal3 = sub_0000000142FF0710(pLocal2, &pArg2);
    Object_142FE6240_1** pLocal4 = (Object_142FE6240_1**)(&pLocal3);
    if ((void*)*pLocal4 != (void*)sub_0000000142FEFD90(&pArg1->nD8) && (unsigned long long)(long long)nArg3 < (unsigned long long)sub_0000000142FF1630(&(*pLocal4)->n08))
    {
        void* pLocal5 = &(*pLocal4)->n08;
        Object_142FE6240_2* pLocal6 = &((Object_142FE6240_2*)sub_0000000142FEFA00(&(*pLocal4)->n08))[nArg3];
        sub_0000000142FF04F0(pLocal5, pLocal6);
    }
    sub_000000014033A950(&tLocal1);
}

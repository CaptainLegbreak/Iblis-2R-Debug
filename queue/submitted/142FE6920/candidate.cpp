// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FE6920;
struct Object_142FE6920_1;
struct Object_142FE6920_2;
struct sub_000000014033A950_Object;
struct Object_142FE6920_2
{
    char _unk0x00[0x50];
};
struct Object_142FE6920_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_142FE6920
{
    char _unk0x00[0xD0];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x27];
    unsigned char nF8;                      // 0xF8
};
struct sub_000000014033A950_Object
{
    void* _unk0x00[2];
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_0000000142FEFA40(void*);   // 0x0000000142FEFA40
void* sub_0000000142FEFDC0(void*);   // 0x0000000142FEFDC0
void* sub_0000000142FF0660(void*, void*);   // 0x0000000142FF0660
void* sub_0000000142FF07C0(void*, void*);   // 0x0000000142FF07C0
void* sub_0000000142FF1650(void*);   // 0x0000000142FF1650

// 0x0000000142FE6920
void sub_0000000142FE6920(Object_142FE6920* pArg1, void* pArg2, int nArg3)
{
    sub_000000014033A950_Object tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->nD0);
    void* pLocal2 = &pArg1->nF8;
    void* pLocal3 = sub_0000000142FF07C0(pLocal2, &pArg2);
    Object_142FE6920_1** pLocal4 = (Object_142FE6920_1**)(&pLocal3);
    if ((void*)*pLocal4 != (void*)sub_0000000142FEFDC0(&pArg1->nF8) && (unsigned long long)(long long)nArg3 < (unsigned long long)sub_0000000142FF1650(&(*pLocal4)->n08))
    {
        void* pLocal5 = &(*pLocal4)->n08;
        Object_142FE6920_2* pLocal6 = &((Object_142FE6920_2*)sub_0000000142FEFA40(&(*pLocal4)->n08))[nArg3];
        sub_0000000142FF0660(pLocal5, pLocal6);
    }
    sub_000000014033A950(&tLocal1);
}

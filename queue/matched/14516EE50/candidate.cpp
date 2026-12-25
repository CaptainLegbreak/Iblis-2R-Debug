// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14516EE50)(void*, void*);
struct Buffer;
struct Object_14516EE50;
struct Object_14516EE50_1;
struct Object_14516EE50_2;
struct Object_14516EE50_2
{
    char _unk0x00[0x48];
    Fn_14516EE50 p48;                       // 0x48
};
struct Object_14516EE50_1
{
    void* _unk0x00[2];
};
struct Object_14516EE50
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000145169500(void*);   // 0x0000000145169500
bool sub_000000014516A010(void*);   // 0x000000014516A010
void* sub_000000014516A110(void*);   // 0x000000014516A110
void sub_000000014516D700(void*);   // 0x000000014516D700
void* sub_00000001451745E0(void*, void*);   // 0x00000001451745E0

// 0x000000014516EE50
void sub_000000014516EE50(Object_14516EE50* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n20;
    Object_14516EE50_1 tLocal2;
    sub_00000001451745E0(pLocal1, &tLocal2);
    if (!sub_000000014516A010(&tLocal2))
    {
        sub_000000014516D700(pArg1);
        sub_0000000145169500(&tLocal2);
        return;
    }
    if (nArg2 < 0)
    {
        Object_14516EE50_2** pLocal3 = (Object_14516EE50_2**)sub_000000014516A110(&tLocal2);
        Fn_14516EE50 pLocal4 = (*pLocal3)->p48;
        Buffer tLocal5;
        unsigned char nLocal6;
        sub_00000001403353E0(&tLocal5, (void const*)"bsNetwork write Error", (unsigned long long)sub_0000000140335370(&nLocal6));
        pLocal4(pLocal3, &tLocal5);
        FreeBuffer(tLocal5);
        sub_0000000145169500(&tLocal2);
        return;
    }
    sub_0000000145169500(&tLocal2);
}

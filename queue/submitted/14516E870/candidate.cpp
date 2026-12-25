// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14516E870)(void*, void*, void*);
struct Object_14516E870;
struct Object_14516E870_1;
struct Object_14516E870_2;
struct Object_14516E870_3;
struct Object_14516E870_3
{
    void* _unk0x00[8];
};
struct Object_14516E870_2
{
    char _unk0x00[0x18];
    Fn_14516E870 p18;                       // 0x18
};
struct Object_14516E870_1
{
    void* _unk0x00[2];
};
struct Object_14516E870
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x5F];
    unsigned char n80;                      // 0x80
};

void* sub_0000000141A0D9F0(void*);   // 0x0000000141A0D9F0
void sub_0000000142A1A5E0(void*, void*);   // 0x0000000142A1A5E0
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000145157200(void*, void*);   // 0x0000000145157200
float sub_0000000145157E50(void*);   // 0x0000000145157E50
void sub_0000000145169540(void*);   // 0x0000000145169540
bool sub_000000014516A050(void*);   // 0x000000014516A050
void* sub_000000014516A130(void*);   // 0x000000014516A130
void sub_000000014516DEB0(void*, void*);   // 0x000000014516DEB0
void sub_000000014516F490(void*);   // 0x000000014516F490
void* sub_0000000145174610(void*, void*);   // 0x0000000145174610

// 0x000000014516E870
float sub_000000014516E870(Object_14516E870* pArg1, void* pArg2, void* pArg3)
{
    if (!pArg2)
        return sub_0000000145157E50(pArg3);
    void* pLocal1 = &pArg1->n20;
    Object_14516E870_1 tLocal2;
    sub_0000000145174610(pLocal1, &tLocal2);
    if (!sub_000000014516A050(&tLocal2))
    {
        sub_000000014516F490(pArg1);
        sub_0000000145169540(&tLocal2);
        return sub_0000000145157E50(pArg3);
    }
    void* pLocal3 = operator new(32);
    sub_0000000142A1A5E0(pArg2, pLocal3 ? sub_0000000141A0D9F0(pLocal3) : nullptr);
    void* pLocal4 = &pArg1->n80;
    sub_000000014516DEB0(pLocal4, &pArg2);
    Object_14516E870_2** pLocal5 = (Object_14516E870_2**)sub_000000014516A130(&tLocal2);
    Fn_14516E870 pLocal6 = (*pLocal5)->p18;
    Object_14516E870_3 tLocal7;
    Object_14516E870_3* pLocal8 = &tLocal7;
    void* pLocal9 = sub_0000000145157200(pLocal8, pArg3);
    pLocal6(pLocal5, pArg1, pLocal9);
    sub_0000000145169540(&tLocal2);
    return sub_0000000145157E50(pArg3);
}

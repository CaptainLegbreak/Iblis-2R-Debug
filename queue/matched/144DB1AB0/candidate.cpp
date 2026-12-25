// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_144DB1AB0)(void*, int, int, int, void*, void*);
struct Object_144DB1AB0;
struct Object_144DB1AB0_1;
struct Object_144DB1AB0_2;
struct Object_144DB1AB0_3;
struct Object_144DB1AB0_3
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    unsigned char n10;                      // 0x10
};
struct Object_144DB1AB0_2
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    char _unk0x10[0x8];
    void* p18;                              // 0x18
};
struct Object_144DB1AB0_1
{
    char _unk0x00[0x28];
    Fn_144DB1AB0 p28;                       // 0x28
};
struct Object_144DB1AB0
{
    char _unk0x00[0x30];
};

void* sub_0000000144AD8FA0(void*);   // 0x0000000144AD8FA0
void* sub_0000000144B0C690();   // 0x0000000144B0C690
void sub_0000000144DB1970(void*, void*, void*);   // 0x0000000144DB1970
void* sub_0000000144EDD620(void*);   // 0x0000000144EDD620
void sub_0000000144EDD680(void*);   // 0x0000000144EDD680

// 0x0000000144DB1AB0
void sub_0000000144DB1AB0(Object_144DB1AB0_3* pArg1, Object_144DB1AB0_2* pArg2)
{
    Object_144DB1AB0 tLocal1;
    sub_0000000144EDD620(&tLocal1);
    Object_144DB1AB0_1** pLocal2 = (Object_144DB1AB0_1**)sub_0000000144B0C690();
    Fn_144DB1AB0 pLocal3 = (*pLocal2)->p28;
    void* pLocal4 = pArg2->p18;
    int nLocal5 = pArg2->n00;
    int nLocal6 = pArg1->n0C;
    int nLocal7 = pArg1->n08;
    pLocal3(pLocal2, nLocal7, nLocal6, nLocal5, pLocal4, &tLocal1);
    void* pLocal8 = &pArg1->n10;
    sub_0000000144DB1970(pLocal8, sub_0000000144AD8FA0(pArg2->p08), &tLocal1);
    sub_0000000144EDD680(&tLocal1);
}

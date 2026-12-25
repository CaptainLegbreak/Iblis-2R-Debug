// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_144CCB310)(void*, int, int, int, void*, void*);
struct Object_144CCB310;
struct Object_144CCB310_1;
struct Object_144CCB310_2;
struct Object_144CCB310_3;
struct Object_144CCB310_3
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    unsigned char n10;                      // 0x10
};
struct Object_144CCB310_2
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    char _unk0x10[0x8];
    void* p18;                              // 0x18
};
struct Object_144CCB310_1
{
    char _unk0x00[0x28];
    Fn_144CCB310 p28;                       // 0x28
};
struct Object_144CCB310
{
    char _unk0x00[0x38];
};

void* sub_0000000144AD8FA0(void*);   // 0x0000000144AD8FA0
void* sub_0000000144B0C690();   // 0x0000000144B0C690
void sub_0000000144CCB090(void*, void*, void*);   // 0x0000000144CCB090
void* sub_0000000144EC9EA0(void*);   // 0x0000000144EC9EA0
void sub_0000000144EC9F00(void*);   // 0x0000000144EC9F00

// 0x0000000144CCB310
void sub_0000000144CCB310(Object_144CCB310_3* pArg1, Object_144CCB310_2* pArg2)
{
    Object_144CCB310 tLocal1;
    sub_0000000144EC9EA0(&tLocal1);
    Object_144CCB310_1** pLocal2 = (Object_144CCB310_1**)sub_0000000144B0C690();
    Fn_144CCB310 pLocal3 = (*pLocal2)->p28;
    void* pLocal4 = pArg2->p18;
    int nLocal5 = pArg2->n00;
    int nLocal6 = pArg1->n0C;
    int nLocal7 = pArg1->n08;
    pLocal3(pLocal2, nLocal7, nLocal6, nLocal5, pLocal4, &tLocal1);
    void* pLocal8 = &pArg1->n10;
    sub_0000000144CCB090(pLocal8, sub_0000000144AD8FA0(pArg2->p08), &tLocal1);
    sub_0000000144EC9F00(&tLocal1);
}

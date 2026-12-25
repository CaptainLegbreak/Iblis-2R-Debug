// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140968EB0;
struct Object_140968EB0_1;
struct Object_140968EB0_2;
struct Object_140968EB0_3;
struct Object_140999A20_1;
struct Object_140968EB0_3
{
    void* _unk0x00[3];
};
struct Object_140968EB0_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    unsigned short n20;                     // 0x20
};
struct Object_140968EB0_1
{
    void* _unk0x00[3];
};
struct Object_140968EB0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    void* p30;                              // 0x30
    void* p38;                              // 0x38
};
struct D2DataTablesStrc
{
    char _unk0x00[0x1688];
    unsigned char n1688;                    // 0x1688
};

void* sub_0000000140384160_Arg(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void sub_00000001409480B0(void*);   // 0x00000001409480B0
void* sub_000000014097B4A0(void*, unsigned char, void*, void*);   // 0x000000014097B4A0
void* sub_000000014098B4A0(void*, void*);   // 0x000000014098B4A0
void* sub_0000000140998B60(void*);   // 0x0000000140998B60
void* sub_0000000140999A20(Object_140999A20_1*);   // 0x0000000140999A20
unsigned short sub_0000000140F449C0(void*);   // 0x0000000140F449C0

// 0x0000000140968EB0
void sub_0000000140968EB0(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
    Object_140968EB0 tLocal2;
    tLocal2.p00 = (void*)"Name";
    tLocal2.n08 = 1;
    tLocal2.n0C = 31;
    tLocal2.p10 = nullptr;
    tLocal2.p18 = nullptr;
    tLocal2.p20 = (void*)"end";
    tLocal2.n28 = 0;
    tLocal2.n2C = 0;
    tLocal2.p30 = nullptr;
    tLocal2.p38 = nullptr;
    Object_140968EB0_1 tLocal3;
    sub_000000014098B4A0(&pLocal1->n1688, sub_000000014097B4A0(&tLocal3, nArg1, (void*)"lowqualityitems", &tLocal2));
    sub_00000001409480B0(&tLocal3);
    Object_140999A20_1* pLocal4 = (Object_140999A20_1*)(&pLocal1->n1688);
    Object_140968EB0_2* pLocal5 = (Object_140968EB0_2*)sub_0000000140998B60(pLocal4);
    for (Object_140968EB0_2* pLocal6 = (Object_140968EB0_2*)sub_0000000140999A20(pLocal4); pLocal5 != pLocal6; ++pLocal5)
    {
        Object_140968EB0_2* pLocal7 = pLocal5;
        Object_140968EB0_3 tLocal8;
        Object_140968EB0_3* pLocal9 = &tLocal8;
        pLocal7->n20 = sub_0000000140F449C0(sub_0000000140384160_Arg(pLocal9, &pLocal7->n00));
    }
}

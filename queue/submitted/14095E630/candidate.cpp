// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct D2DataTablesStrc;
struct Object_14095E630;
struct Object_14095E630_1;
struct Object_1409998F0_1;
struct Object_14095E630_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x8];
    unsigned char n09;                      // 0x09
    char _unk0x0A[0x2];
};
struct Object_14095E630
{
    char _unk0x00[0x50];
};
struct D2DataTablesStrc
{
    char _unk0x00[0x1300];
    unsigned char n1300;                    // 0x1300
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void* sub_0000000140984670(void*);   // 0x0000000140984670
void* sub_00000001409891A0(void*, void*);   // 0x00000001409891A0
void* sub_0000000140989200(void*);   // 0x0000000140989200
void sub_000000014098A9E0(void*);   // 0x000000014098A9E0
void* sub_0000000140998A60(void*);   // 0x0000000140998A60
void* sub_00000001409998F0(Object_1409998F0_1*);   // 0x00000001409998F0
void sub_000000014099D130(void*, void*);   // 0x000000014099D130

// 0x000000014095E630
void* sub_000000014095E630(void* pArg1, unsigned char nArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg2);
    Object_14095E630 tLocal2;
    sub_0000000140989200(&tLocal2);
    Object_1409998F0_1* pLocal3 = (Object_1409998F0_1*)(&pLocal1->n1300);
    Object_14095E630_1* pLocal4 = (Object_14095E630_1*)sub_0000000140998A60(pLocal3);
    for (Object_14095E630_1* pLocal5 = (Object_14095E630_1*)sub_00000001409998F0(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        Object_14095E630_1* pLocal6 = pLocal4;
        if (Byte(pLocal6->n09) == Byte(0))
        {
            unsigned char nLocal7 = pLocal6->n00;
            sub_000000014099D130(&tLocal2, &nLocal7);
        }
    }
    sub_00000001409891A0(pArg1, sub_0000000140984670(&tLocal2));
    sub_000000014098A9E0(&tLocal2);
    return pArg1;
}

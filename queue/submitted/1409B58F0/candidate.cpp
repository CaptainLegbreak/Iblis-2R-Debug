// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_1409B58F0;
struct Object_1409CCB00_1;
struct Object_140B75D30;
struct Object_1409B58F0
{
    char _unk0x00[0x8];
};
struct D2DataTablesStrc
{
    char _unk0x00[0x18D8];
    unsigned char n18D8;                    // 0x18D8
    char _unk0x18D9[0x17];
    unsigned char n18F0;                    // 0x18F0
    char _unk0x18F1[0x47];
    unsigned char n1938;                    // 0x1938
};
struct Object_140B75D30
{
    char _unk0x00[0x2F0];
};

void sub_00000001406C2E80(void*);   // 0x00000001406C2E80
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void* sub_00000001409CC140(void*);   // 0x00000001409CC140
void* sub_00000001409CC220(void*);   // 0x00000001409CC220
void sub_00000001409CC280(void*);   // 0x00000001409CC280
void sub_00000001409CC5E0(void*);   // 0x00000001409CC5E0
void* sub_00000001409CC9E0(void*);   // 0x00000001409CC9E0
void* sub_00000001409CCB00(Object_1409CCB00_1*);   // 0x00000001409CCB00
void sub_00000001409D01B0(void*);   // 0x00000001409D01B0
void sub_00000001409D0CF0(void*);   // 0x00000001409D0CF0
void sub_00000001409D10B0(void*);   // 0x00000001409D10B0
void sub_0000000140B3F080(void**);   // 0x0000000140B3F080
void sub_0000000140B75D30(Object_140B75D30*);   // 0x0000000140B75D30

// 0x00000001409B58F0
void sub_00000001409B58F0(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
    void* pLocal2 = &pLocal1->n1938;
    Object_1409B58F0* pLocal3 = (Object_1409B58F0*)sub_00000001409CC140(pLocal2);
    for (Object_1409B58F0* pLocal4 = (Object_1409B58F0*)sub_00000001409CC9E0(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_1409B58F0* pLocal5 = pLocal3;
        sub_0000000140B3F080((void**)pLocal5);
    }
    sub_00000001409CC280(&pLocal1->n1938);
    sub_00000001409D01B0(&pLocal1->n1938);
    Object_1409CCB00_1* pLocal6 = (Object_1409CCB00_1*)(&pLocal1->n18D8);
    Object_140B75D30* pLocal7 = (Object_140B75D30*)sub_00000001409CC220(pLocal6);
    for (Object_140B75D30* pLocal8 = (Object_140B75D30*)sub_00000001409CCB00(pLocal6); pLocal7 != pLocal8; ++pLocal7)
    {
        Object_140B75D30* pLocal9 = pLocal7;
        sub_0000000140B75D30(pLocal9);
    }
    sub_00000001409CC5E0(&pLocal1->n18D8);
    sub_00000001409D0CF0(&pLocal1->n18D8);
    sub_00000001406C2E80(&pLocal1->n18F0);
    sub_00000001409D10B0(&pLocal1->n18F0);
}

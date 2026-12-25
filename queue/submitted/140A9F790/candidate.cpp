// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct D2DataTablesStrc
{
    char _unk0x00[0x1158];
    unsigned char n1158;                    // 0x1158
    char _unk0x1159[0x17];
    void* p1170;                            // 0x1170
    unsigned char n1178;                    // 0x1178
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
// iblis: differs the class name of a placeholder constructor is not the function's name
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140AC90C0(void*);   // 0x0000000140AC90C0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140AC9120(void*);   // 0x0000000140AC9120
void sub_0000000140AD0FD0(void*);   // 0x0000000140AD0FD0
void sub_0000000140AD1110(void*);   // 0x0000000140AD1110
void sub_00000001419D8B70(void*);   // 0x00000001419D8B70

// 0x0000000140A9F790
void sub_0000000140A9F790(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
    sub_0000000140AC90C0(&pLocal1->n1158);
    sub_0000000140AD0FD0(&pLocal1->n1158);
    sub_00000001419D8B70(pLocal1->p1170);
    sub_0000000140AC9120(&pLocal1->n1178);
    sub_0000000140AD1110(&pLocal1->n1178);
}

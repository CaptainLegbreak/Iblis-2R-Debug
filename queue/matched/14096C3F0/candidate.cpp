// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct D2DataTablesStrc
{
    char _unk0x00[0x240];
    unsigned char n240;                     // 0x240
    char _unk0x241[0x17];
    unsigned char n258;                     // 0x258
    char _unk0x259[0x17];
    void* p270;                             // 0x270
    void* p278;                             // 0x278
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_0000000140999100(void*);   // 0x0000000140999100
void sub_0000000140999160(void*);   // 0x0000000140999160
void sub_00000001409A10B0(void*);   // 0x00000001409A10B0
void sub_00000001409A11F0(void*);   // 0x00000001409A11F0
void sub_00000001419D8B70(void*);   // 0x00000001419D8B70

// 0x000000014096C3F0
void sub_000000014096C3F0(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
    sub_0000000140999100(&pLocal1->n240);
    sub_00000001409A10B0(&pLocal1->n240);
    sub_0000000140999160(&pLocal1->n258);
    sub_00000001409A11F0(&pLocal1->n258);
    sub_00000001419D8B70(pLocal1->p270);
    sub_00000001419D8B70(pLocal1->p278);
}

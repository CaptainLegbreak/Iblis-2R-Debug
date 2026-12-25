// The code of 0x0000000140A9F790 with other addresses and constants; the names are placeholders.
struct D2DataTablesStrc;
struct D2DataTablesStrc
{
    char _unk0x00[0xF58];
    unsigned char nF58;                    // 0xF58
    char _unk0xF59[0x17];
    void* pF70;                            // 0xF70
    char _unk0xF78[0xE8];
    unsigned char n1060;                    // 0x1060
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
// iblis: differs the class name of a placeholder constructor is not the function's name
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140AC8DC0(void*);   // 0x0000000140AC8DC0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140AC9420(void*);   // 0x0000000140AC9420
void sub_0000000140AD05D0(void*);   // 0x0000000140AD05D0
void sub_0000000140AD1B10(void*);   // 0x0000000140AD1B10
void sub_00000001419D8B70(void*);   // 0x00000001419D8B70

// 0x0000000140A94BD0
void sub_0000000140A94BD0(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    sub_0000000140AC8DC0(&pLocal1->nF58);
    sub_0000000140AD05D0(&pLocal1->nF58);
    sub_00000001419D8B70(pLocal1->pF70);
    sub_0000000140AC9420(&pLocal1->n1060);
    sub_0000000140AD1B10(&pLocal1->n1060);
}

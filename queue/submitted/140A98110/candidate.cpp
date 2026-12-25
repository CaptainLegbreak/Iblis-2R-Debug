// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc
{
    char _unk0x00[0x1078];
    unsigned char n1078;                    // 0x1078
    char _unk0x1079[0x17];
    void* p1090;                            // 0x1090
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_0000000140AC9480(void*);   // 0x0000000140AC9480
void sub_0000000140AD1C50(void*);   // 0x0000000140AD1C50
void sub_00000001419D8B70(void*);   // 0x00000001419D8B70

// 0x0000000140A98110
void sub_0000000140A98110(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    if (pLocal1->p1090)
        sub_00000001419D8B70(pLocal1->p1090);
    sub_0000000140AC9480(&pLocal1->n1078);
    sub_0000000140AD1C50(&pLocal1->n1078);
}

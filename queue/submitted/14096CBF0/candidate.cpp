// The code of 0x000000014096CD40 with other addresses and constants; the names are placeholders.
struct D2DataTablesStrc;
struct D2DataTablesStrc
{
    char _unk0x00[0x1300];
    unsigned char n1300;                    // 0x1300
    char _unk0x1301[0x17];
    void* p1318;                            // 0x1318
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_0000000140998D40(void*);   // 0x0000000140998D40
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409A0430(void*);   // 0x00000001409A0430
void sub_00000001419D8B70(void*);   // 0x00000001419D8B70

// 0x000000014096CBF0
void sub_000000014096CBF0(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    sub_0000000140998D40(&pLocal1->n1300);
    sub_00000001409A0430(&pLocal1->n1300);
    sub_00000001419D8B70(pLocal1->p1318);
}

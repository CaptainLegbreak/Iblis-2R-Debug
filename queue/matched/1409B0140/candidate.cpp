// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct D2DataTablesStrc
{
    char _unk0x00[0x1480];
    unsigned char n1480;                // 0x1480
    char _unk0x1481[0x17];
    void* p1498;                        // 0x1498
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_00000001409CC520(void*);   // 0x00000001409CC520
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409D0A70(void*);   // 0x00000001409D0A70
void sub_00000001419D8B70(void*);   // 0x00000001419D8B70

// 0x00000001409B0140
void sub_00000001409B0140(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    sub_00000001409CC520(&pLocal1->n1480);
    sub_00000001409D0A70(&pLocal1->n1480);
    sub_00000001419D8B70(pLocal1->p1498);
}

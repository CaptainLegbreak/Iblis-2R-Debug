// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_14096CD40;
struct Object_14096CD40
{
    char _unk0x00[0x1320];
    unsigned char n1320;                // 0x1320
    char _unk0x1321[0x17];
    void* p1338;                        // 0x1338
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_0000000140998DA0(void*);   // 0x0000000140998DA0
void sub_00000001409A0570(void*);   // 0x00000001409A0570
void sub_00000001419D8B70(void*);   // 0x00000001419D8B70

// 0x000000014096CD40
void sub_000000014096CD40(unsigned char nArg1)
{
    Object_14096CD40* pLocal1 = (Object_14096CD40*)DataTablesGetInstance(nArg1);
    sub_0000000140998DA0(&pLocal1->n1320);
    sub_00000001409A0570(&pLocal1->n1320);
    sub_00000001419D8B70(pLocal1->p1338);
}

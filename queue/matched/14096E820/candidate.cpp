// The code of 0x0000000140A84DC0 with other addresses and constants; the names are placeholders.
struct D2DataTablesStrc;
struct Object_14096E820;
struct Object_14096E820
{
    char _unk0x00[0x280];
    void* p280;                             // 0x280
    char _unk0x288[0x15D8];
    unsigned char n1860;                    // 0x1860
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_0000000140999220(void*);   // 0x0000000140999220
void sub_00000001409A1470(void*);   // 0x00000001409A1470
void sub_00000001419D8B70(void*);   // 0x00000001419D8B70

// 0x000000014096E820
void sub_000000014096E820(unsigned char nArg1)
{
    Object_14096E820* pLocal1 = (Object_14096E820*)DataTablesGetInstance(nArg1);
    sub_0000000140999220(&pLocal1->n1860);
    sub_00000001409A1470(&pLocal1->n1860);
    sub_00000001419D8B70(pLocal1->p280);
}

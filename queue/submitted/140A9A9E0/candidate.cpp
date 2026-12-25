// The code of 0x00000001409B29C0 with other addresses and constants; the names are placeholders.
struct D2DataTablesStrc;
struct Object_140A9A9E0;
struct Object_140A9A9E0
{
    char _unk0x00[0xF78];
    unsigned char nF78;                    // 0xF78
    char _unk0xF79[0x17];
    void* pF90;                            // 0xF90
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_0000000140AC9240(void*);   // 0x0000000140AC9240
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000140AD14D0(void*);   // 0x0000000140AD14D0
void sub_00000001419D8B70(void*);   // 0x00000001419D8B70

// 0x0000000140A9A9E0
void sub_0000000140A9A9E0(unsigned char nArg1)
{
    Object_140A9A9E0* pLocal1 = (Object_140A9A9E0*)DataTablesGetInstance(nArg1);
    sub_0000000140AC9240(&pLocal1->nF78);
    sub_0000000140AD14D0(&pLocal1->nF78);
    sub_00000001419D8B70(pLocal1->pF90);
}

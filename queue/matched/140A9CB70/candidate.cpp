// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140A9CB70;
struct Object_140A9CB70
{
    char _unk0x00[0xF98];
    unsigned char nF98;                 // 0xF98
    char _unk0xF99[0x17];
    void* pFB0;                         // 0xFB0
};

struct sub_0000000140AC9180_Vector
{
    void sub_0000000140AC9180();   // 0x0000000140AC9180
    void* _unk0x00[1];
};
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_0000000140AD1250(void*);   // 0x0000000140AD1250
void sub_00000001419D8B70(void*);   // 0x00000001419D8B70

// 0x0000000140A9CB70
void sub_0000000140A9CB70(unsigned char nArg1)
{
    Object_140A9CB70* pLocal1 = (Object_140A9CB70*)DataTablesGetInstance(nArg1);
    ((sub_0000000140AC9180_Vector*)(&pLocal1->nF98))->sub_0000000140AC9180();
    sub_0000000140AD1250(&pLocal1->nF98);
    sub_00000001419D8B70(pLocal1->pFB0);
}

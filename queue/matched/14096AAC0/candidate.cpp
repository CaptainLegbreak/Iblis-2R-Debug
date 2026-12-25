// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_14096AAC0;
struct Object_14096AAC0
{
    char _unk0x00[0x1258];
    unsigned char n1258;                // 0x1258
    char _unk0x1259[0x17];
    void* p1270;                        // 0x1270
    unsigned char n1278;                // 0x1278
};

struct sub_0000000140999340_Vector
{
    void sub_0000000140999340();   // 0x0000000140999340
    void* _unk0x00[1];
};
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_0000000140956B70(void*);   // 0x0000000140956B70
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_000000014095CBB0(void*);   // 0x000000014095CBB0
void sub_00000001409A1830(void*);   // 0x00000001409A1830
void sub_00000001419D8B70(void*);   // 0x00000001419D8B70

// 0x000000014096AAC0
void sub_000000014096AAC0(unsigned char nArg1)
{
    Object_14096AAC0* pLocal1 = (Object_14096AAC0*)DataTablesGetInstance(nArg1);
    ((sub_0000000140999340_Vector*)(&pLocal1->n1258))->sub_0000000140999340();
    sub_00000001409A1830(&pLocal1->n1258);
    if (pLocal1->p1270)
    {
        sub_00000001419D8B70(pLocal1->p1270);
    }
    pLocal1->p1270 = 0;
    sub_0000000140956B70(&pLocal1->n1278);
    sub_000000014095CBB0(&pLocal1->n1278);
}

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_14096D9C0;
struct Object_14096D9C0
{
    char _unk0x00[0x1340];
    void* p1340;                        // 0x1340
    unsigned char n1348;                // 0x1348
    char _unk0x1349[0x1F];
    unsigned char n1368;                // 0x1368
};

struct sub_0000000140998FE0_Vector
{
    void sub_0000000140998FE0();   // 0x0000000140998FE0
    void* _unk0x00[1];
};
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_0000000140956BD0(void*);   // 0x0000000140956BD0
void sub_000000014095CE30(void*);   // 0x000000014095CE30
void sub_00000001409A0CF0(void*);   // 0x00000001409A0CF0
void sub_00000001419D8B70(void*);   // 0x00000001419D8B70

// 0x000000014096D9C0
void sub_000000014096D9C0(unsigned char nArg1)
{
    Object_14096D9C0* pLocal1 = (Object_14096D9C0*)DataTablesGetInstance(nArg1);
    sub_0000000140956BD0(&pLocal1->n1368);
    sub_000000014095CE30(&pLocal1->n1368);
    ((sub_0000000140998FE0_Vector*)(&pLocal1->n1348))->sub_0000000140998FE0();
    sub_00000001409A0CF0(&pLocal1->n1348);
    sub_00000001419D8B70(pLocal1->p1340);
}

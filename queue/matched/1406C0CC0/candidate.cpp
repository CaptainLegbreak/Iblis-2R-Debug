// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct D2DataTablesStrc;
struct Object_1403B5F70;
struct Object_1403B7FE0_1;
struct Object_1406C0CC0;
struct Object_1406C0CC0
{
    void* _unk0x00[3];
};
struct Object_1403B5F70
{
    void* _unk0x00[4];
};
struct D2DataTablesStrc
{
    char _unk0x00[0x4F8];
    void* p4F8;                             // 0x4F8
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
};

D2ClientGlobalsStrc* sub_00000001403341C0();   // 0x00000001403341C0
void sub_0000000140335530(void*);   // 0x0000000140335530
// iblis: differs a destructor, called for a part of the object
void sub_00000001403B5610(void*, void*);   // 0x00000001403B5610
void* sub_00000001403B5F10(void*, void*);   // 0x00000001403B5F10
void* sub_00000001403B5F70(Object_1403B5F70*);   // 0x00000001403B5F70
void sub_00000001403B62D0(void*);   // 0x00000001403B62D0
void* sub_00000001403B63D0(void*, void*);   // 0x00000001403B63D0
void* sub_00000001403B7FC0(void*);   // 0x00000001403B7FC0
void* sub_00000001403B7FE0(Object_1403B7FE0_1*);   // 0x00000001403B7FE0
void* sub_00000001403B8000(void*);   // 0x00000001403B8000
void* sub_00000001406C23C0(void*, void*);   // 0x00000001406C23C0
void* sub_00000001406C2780(void*, void*);   // 0x00000001406C2780
void* sub_00000001406C2E30(void*);   // 0x00000001406C2E30
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void* sub_00000001419D9800(void*, void*);   // 0x00000001419D9800

// 0x00000001406C0CC0
void* sub_00000001406C0CC0(void* pArg1, void* pArg2)
{
    Object_1403B5F70 tLocal1;
    sub_00000001403B5F70(&tLocal1);
    D2DataTablesStrc* pLocal2 = (D2DataTablesStrc*)DATATBLS_GetDataTables(sub_00000001403341C0()->n9CF);
    Object_1406C0CC0 tLocal3;
    sub_00000001403B63D0(&tLocal1, sub_00000001419D9800(&tLocal3, pLocal2->p4F8));
    sub_0000000140335530(&tLocal3);
    void* pLocal4 = sub_00000001403B7FE0((Object_1403B7FE0_1*)(&tLocal1));
    void* pLocal5 = sub_00000001403B7FC0(&tLocal1);
    sub_00000001403B5610(pLocal5, pLocal4);
    if (sub_00000001403B8000(pArg2) > (void*)1)
    {
        void* pLocal6 = sub_00000001406C2E30(pArg2);
        void* pLocal7;
        sub_00000001406C23C0(&tLocal1, sub_00000001406C2780(&pLocal7, pLocal6));
    }
    sub_00000001403B5F10(pArg1, &tLocal1);
    sub_00000001403B62D0(&tLocal1);
    return pArg1;
}

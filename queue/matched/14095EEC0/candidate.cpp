// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_14095EEC0;
struct Object_14095EEC0_1;
struct Object_14095EEC0_2;
struct Object_14095EEC0_2
{
    char _unk0x00[0x10];
};
struct Object_14095EEC0_1
{
    char _unk0x00[0x1150];
};
struct Object_14095EEC0
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
};
struct D2DataTablesStrc
{
    char _unk0x00[0x15A0];
    unsigned char n15A0;                    // 0x15A0
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void* sub_0000000140983F60(void*, void*, void*, void*);   // 0x0000000140983F60
void* sub_0000000140986CD0(void*, void*);   // 0x0000000140986CD0
void* sub_0000000140989170(void*);   // 0x0000000140989170
void sub_000000014098A9C0(void*);   // 0x000000014098A9C0
void sub_0000000142B1BE20(void*, void*);   // 0x0000000142B1BE20

// 0x000000014095EEC0
void sub_000000014095EEC0()
{
    void* pLocal1 = (void*)"data\\hd\\items\\ArmorComponentPresets.json";
    D2DataTablesStrc* pLocal2 = (D2DataTablesStrc*)DATATBLS_GetDataTables(3);
    if (!pLocal2)
        return;
    Object_14095EEC0* pLocal3 = (Object_14095EEC0*)(&pLocal2->n15A0);
    if (pLocal3)
    {
        Object_14095EEC0_1 tLocal4;
        sub_0000000140989170(&tLocal4);
        void* pLocal5;
        sub_0000000140986CD0(&pLocal5, &tLocal4);
        Object_14095EEC0_2 tLocal6;
        sub_0000000140983F60(&tLocal6, pLocal3->p20, pLocal3->p28, pLocal5);
        sub_0000000142B1BE20(pLocal1, &tLocal4);
        sub_000000014098A9C0(&tLocal4);
    }
}

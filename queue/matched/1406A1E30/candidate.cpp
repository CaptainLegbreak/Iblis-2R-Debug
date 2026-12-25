// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct D2DataTablesStrc;
struct Object_1406A1E30;
struct Object_1406A1E30
{
    unsigned char n00;                      // 0x00
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
};
struct D2DataTablesStrc
{
    char _unk0x00[0x100];
    unsigned char n100;                     // 0x100
};

extern void* g_0000000149E89BA8;   // 0x0000000149E89BA8
D2ClientGlobalsStrc* sub_00000001403341C0();   // 0x00000001403341C0
void* sub_00000001406A3000(void*, void*, void*, unsigned char);   // 0x00000001406A3000
void* sub_00000001406A4200(void*);   // 0x00000001406A4200
void* sub_00000001406A4270(void*);   // 0x00000001406A4270
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void* sub_0000000140B2B440();   // 0x0000000140B2B440

// 0x00000001406A1E30
void* sub_00000001406A1E30()
{
    unsigned char nLocal1 = sub_00000001403341C0()->n9CF;
    g_0000000149E89BA8 = sub_0000000140B2B440();
    D2DataTablesStrc* pLocal2 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nLocal1);
    Object_1406A1E30 tLocal3 = {};
    unsigned char nLocal4 = tLocal3.n00;
    unsigned char nLocal5 = nLocal4;
    void* pLocal6 = sub_00000001406A4270(&pLocal2->n100);
    void* pLocal7 = sub_00000001406A4200(&pLocal2->n100);
    int nLocal8;
    return sub_00000001406A3000(&nLocal8, pLocal7, pLocal6, nLocal5);
}

// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140A9EE20;
struct Object_140A9EE20
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    short n02;                              // 0x02
};
struct D2DataTablesStrc
{
    char _unk0x00[0xF70];
    void* pF70;                             // 0xF70
    char _unk0xF78[0x58];
    void* pFD0;                             // 0xFD0
    char _unk0xFD8[0xB8];
    void* p1090;                            // 0x1090
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void sub_0000000141969E50(void*, ...);   // 0x0000000141969E50
int sub_00000001419D9380(void*, void*, int);   // 0x00000001419D9380

// 0x0000000140A9EE20
void sub_0000000140A9EE20(unsigned char nArg1, char* pArg2, Object_140A9EE20* pArg3, int nArg4, void* pArg5, int nArg6)
{
    if (!pArg3)
        return;
    Object_140A9EE20* pLocal1 = pArg3;
    pLocal1->n01 = 0;
    pLocal1->n02 = 0;
    if (!pArg2 || !pArg2[0])
        return;
    D2DataTablesStrc* pLocal2 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
    int nLocal3 = sub_00000001419D9380(pLocal2->p1090, pArg2, 0);
    if (nLocal3 >= 0)
    {
        pLocal1->n01 = 2;
        pLocal1->n02 = (short)nLocal3;
        return;
    }
    nLocal3 = sub_00000001419D9380(pLocal2->pF70, pArg2, 0);
    if (nLocal3 >= 0)
    {
        pLocal1->n01 = 1;
        pLocal1->n02 = (short)nLocal3;
        return;
    }
    nLocal3 = sub_00000001419D9380(pLocal2->pFD0, pArg2, 1);
    if (nLocal3 >= 0)
    {
        pLocal1->n01 = 0;
        pLocal1->n02 = (short)nLocal3;
        return;
    }
    sub_0000000141969E50((void*)"Unknown monster name '%s'!  (line %d)\n", pArg2, nArg6);
}

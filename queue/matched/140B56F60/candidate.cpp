// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct D2DataTablesStrc
{
    char _unk0x00[0x1270];
    void* p1270;                            // 0x1270
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void DebugTrace(char const*, ...);   // 0x0000000141962F20
int sub_00000001419D9380(void*, void*, int);   // 0x00000001419D9380
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0

// 0x0000000140B56F60
void sub_0000000140B56F60(unsigned char nArg1, char* pArg2, int* pArg3, int nArg4, void* pArg5, int nArg6)
{
    if (!pArg3)
        return;
    if (!pArg2 || !pArg2[0])
        return;
    int* pLocal1 = pArg3;
    if (!pArg2 || !pArg2[0])
    {
        *pLocal1 = 0;
        return;
    }
    if (pArg2[0] == 45 || pArg2[0] >= 48 && pArg2[0] <= 57)
    {
        *pLocal1 = sub_0000000143A6B4B0((char const*)pArg2);
        return;
    }
    D2DataTablesStrc* pLocal2 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
    if (pLocal2->p1270)
    {
        int nLocal3 = sub_00000001419D9380(pLocal2->p1270, pArg2, 0);
        if (nLocal3 >= 0)
        {
            *pLocal1 = nLocal3;
            return;
        }
    }
    *pLocal1 = 0;
    DebugTrace((char const*)"Failed to parse '%s' line %d", pArg2, nArg6);
}

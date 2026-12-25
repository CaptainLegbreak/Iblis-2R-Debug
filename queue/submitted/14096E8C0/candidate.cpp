// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct D2DataTablesStrc
{
    char _unk0x00[0x2A8];
    void* p2A8;                             // 0x2A8
    char _unk0x2B0[0xF18];
    void* p11C8;                            // 0x11C8
    char _unk0x11D0[0x230];
    void* p1400;                            // 0x1400
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void DebugTrace(char const*, ...);   // 0x0000000141962F20
int sub_00000001419D9380(void*, void*, int);   // 0x00000001419D9380
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0

// 0x000000014096E8C0
void sub_000000014096E8C0(unsigned char nArg1, char* pArg2, int* pArg3, int nArg4, void* pArg5, int nArg6)
{
    if (!pArg3)
        return;
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
    int* pLocal2 = pArg3;
    pLocal2 = (int*)((long long)pLocal2 + (long long)nArg4);
    int* pLocal3 = pLocal2;
    if (!pArg2 || !pArg2[0])
    {
        *pLocal3 = 0;
        return;
    }
    if (pArg2[0] == 45 || pArg2[0] >= 48 && pArg2[0] <= 57)
    {
        *pLocal3 = sub_0000000143A6B4B0((char const*)pArg2);
        return;
    }
    if (pLocal1->p11C8)
    {
        int nLocal4 = sub_00000001419D9380(pLocal1->p11C8, pArg2, 0);
        if (nLocal4 >= 0)
        {
            *pLocal3 = nLocal4;
            return;
        }
    }
    if (pLocal1->p1400)
    {
        int nLocal5 = sub_00000001419D9380(pLocal1->p1400, pArg2, 0);
        if (nLocal5 >= 0)
        {
            *pLocal3 = nLocal5;
            return;
        }
    }
    if (pLocal1->p2A8)
    {
        int nLocal6 = sub_00000001419D9380(pLocal1->p2A8, pArg2, 0);
        if (nLocal6 >= 0)
        {
            *pLocal3 = nLocal6;
            return;
        }
    }
    *pLocal3 = 0;
    DebugTrace((char const*)"Failed to parse '%s' line %d", pArg2, nArg6);
}

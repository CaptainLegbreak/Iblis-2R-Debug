// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140A90440;
struct Object_140A90440
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};
struct D2DataTablesStrc
{
    char _unk0x00[0xF70];
    void* pF70;                             // 0xF70
    char _unk0xF78[0x118];
    void* p1090;                            // 0x1090
};

bool sub_0000000140362310(char*);   // 0x0000000140362310
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
int sub_00000001419D9380(void*, void*, int);   // 0x00000001419D9380
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000140A90440
void sub_0000000140A90440(unsigned char nArg1, char* pArg2, Object_140A90440* pArg3, int nArg4, void* pArg5, int nArg6)
{
    if (!pArg3)
        return;
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
    Object_140A90440* pLocal2 = pArg3;
    pLocal2 = (Object_140A90440*)((long long)pLocal2 + (long long)nArg4);
    Object_140A90440* pLocal3 = pLocal2;
    pLocal3->n00 = 0;
    pLocal3->n02 = -1;
    if (sub_0000000140362310(pArg2) || !pArg2[0])
        return;
    int nLocal4 = sub_00000001419D9380(pLocal1->p1090, pArg2, 0);
    if (nLocal4 >= 0)
    {
        pLocal3->n00 = 2;
        pLocal3->n02 = (short)nLocal4;
        return;
    }
    nLocal4 = sub_00000001419D9380(pLocal1->pF70, pArg2, 0);
    if (nLocal4 >= 0)
    {
        pLocal3->n00 = 1;
        pLocal3->n02 = (short)nLocal4;
        return;
    }
    LogWrite((char const*)"DataTables", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp", 226, (char const*)"Unknown monster name %s! Line %d\n", pArg2, nArg6);
}

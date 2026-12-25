// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct D2DataTablesStrc;
struct Object_140999B30_1;
struct Object_143F7F590;
struct Object_143F7F590_1;
struct Object_143F7F590_2;
struct Object_143F81CF0_1;
struct Object_143F7F590_2
{
    short n00;                              // 0x00
    char _unk0x02[0x13E];
    char c140;                              // 0x140
    char _unk0x141[0x3];
};
struct Object_143F7F590_1
{
    char _unk0x00[0x140];
    char c140;                              // 0x140
    char _unk0x141[0x3];
};
struct Object_143F7F590
{
    char _unk0x00[0x178];
    unsigned char n178;                     // 0x178
    char _unk0x179[0x17];
    unsigned char n190;                     // 0x190
    char _unk0x191[0x2F];
    unsigned char n1C0;                     // 0x1C0
};
struct D2DataTablesStrc
{
    char _unk0x00[0x1258];
    unsigned char n1258;                    // 0x1258
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void sub_0000000140398420(void*, void*);   // 0x0000000140398420
void sub_000000014059C2D0(void*);   // 0x000000014059C2D0
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void* sub_0000000140998C60(void*);   // 0x0000000140998C60
void sub_0000000140999340(void*);   // 0x0000000140999340
void* sub_0000000140999B30(Object_140999B30_1*);   // 0x0000000140999B30
void sub_0000000143F7F790(void*, void*);   // 0x0000000143F7F790
int sub_0000000143F7F990(void*, void*);   // 0x0000000143F7F990
void sub_0000000143F81CF0(Object_143F81CF0_1*, void*);   // 0x0000000143F81CF0

// 0x0000000143F7F590
void sub_0000000143F7F590(Object_143F7F590* pArg1)
{
    sub_0000000140999340(&pArg1->n178);
    sub_0000000140999340(&pArg1->n190);
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(GetGlobalInitParams()->n9CF);
    Object_140999B30_1* pLocal2 = (Object_140999B30_1*)(&pLocal1->n1258);
    Object_143F7F590_1* pLocal3 = (Object_143F7F590_1*)sub_0000000140998C60(pLocal2);
    for (Object_143F7F590_1* pLocal4 = (Object_143F7F590_1*)sub_0000000140999B30(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_143F7F590_1* pLocal5 = pLocal3;
        if (pLocal5->c140 == 1)
        {
            Object_143F81CF0_1* pLocal6 = (Object_143F81CF0_1*)(&pArg1->n178);
            sub_0000000143F81CF0(pLocal6, pLocal5);
            sub_0000000143F7F790(pArg1, pLocal5);
        }
    }
    sub_000000014059C2D0(&pArg1->n1C0);
    Object_140999B30_1* pLocal7 = (Object_140999B30_1*)(&pLocal1->n1258);
    Object_143F7F590_2* pLocal8 = (Object_143F7F590_2*)sub_0000000140998C60(pLocal7);
    for (Object_143F7F590_2* pLocal9 = (Object_143F7F590_2*)sub_0000000140999B30(pLocal7); pLocal8 != pLocal9; ++pLocal8)
    {
        Object_143F7F590_2* pLocal10 = pLocal8;
        if (pLocal10->c140 == 2)
        {
            Object_143F81CF0_1* pLocal11 = (Object_143F81CF0_1*)(&pArg1->n190);
            sub_0000000143F81CF0(pLocal11, pLocal10);
            if (sub_0000000143F7F990(pArg1, pLocal10))
            {
                sub_0000000143F7F790(pArg1, pLocal10);
                void* pLocal12 = &pArg1->n1C0;
                int nLocal13 = pLocal10->n00;
                sub_0000000140398420(pLocal12, &nLocal13);
            }
        }
    }
}

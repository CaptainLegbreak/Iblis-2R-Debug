// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_143EED370;
struct Object_143F9B4A0;
struct Object_143FA38C0;
struct Object_143FA3930;
struct Object_143FA3F00;
struct Object_143F9CB50;
struct Object_143F9CB50_1;
struct Object_143F9CB50_2;
struct Object_143F9CB50_3;
struct Object_143F9CB50_4;
struct Object_143F9CB50_5;
struct Object_143F9CB50
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_143F9CB50_1
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
};
struct Object_143F9CB50_2
{
    unsigned short n00;                 // 0x00
};
struct Object_143F9CB50_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1];
    unsigned short n02;                 // 0x02
    char _unk0x04[0xC];
    unsigned char n10;                  // 0x10
};
struct Object_143F9CB50_4
{
    char _unk0x00[0x2];
    unsigned short n02;                 // 0x02
    char _unk0x04[0x2C];
    unsigned short n30;                 // 0x30
    char _unk0x32[0x2];
    unsigned char n34;                  // 0x34
    char _unk0x35[0x1A7];
    int n1DC;                           // 0x1DC
    char _unk0x1E0[0x1];
    unsigned char n1E1;                 // 0x1E1
    char _unk0x1E2[0xE];
};
struct Object_143F9CB50_5
{
    int n00;                            // 0x00
};

struct Object_143D4E3B0
{
    void* sub_0000000143D4E3B0();   // 0x0000000143D4E3B0
    void* _unk0x00[1];
};
extern unsigned char g_00000001489D769E;   // 0x00000001489D769E
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
int DataTablesGetNumPlayerClass(unsigned char);   // 0x0000000140680250
void sub_0000000143EED370(Object_143EED370*);   // 0x0000000143EED370
bool sub_0000000143F9B4A0(Object_143F9B4A0*, unsigned char);   // 0x0000000143F9B4A0
void* sub_0000000143FA2E90(void*);   // 0x0000000143FA2E90
void* sub_0000000143FA38C0(Object_143FA38C0*, void*);   // 0x0000000143FA38C0
void* sub_0000000143FA3930(Object_143FA3930*, unsigned char);   // 0x0000000143FA3930
void* sub_0000000143FA3F00(Object_143FA3F00*);   // 0x0000000143FA3F00
bool sub_0000000143FA9F60(void*);   // 0x0000000143FA9F60

// 0x0000000143F9CB50
void* sub_0000000143F9CB50(Object_143F9CB50_1* pArg1, void* pArg2, Object_143F9CB50_3* pArg3, Object_143F9CB50_5* pArg4)
{
    unsigned char nLocal1 = ((Object_143F9CB50*)GetGlobalInitParams())->n9CF;
    if (sub_0000000143FA9F60(&pArg1->n80))
    {
        unsigned short nLocal2 = ((Object_143F9CB50_2*)((Object_143D4E3B0*)(&pArg1->n80))->sub_0000000143D4E3B0())->n00;
        int nLocal3 = nLocal2 < DataTablesGetNumPlayerClass(nLocal1) ? nLocal2 : DataTablesGetNumPlayerClass(nLocal1);
        int nLocal4;
        if (pArg3->n10 >= 0 && pArg3->n10 < DataTablesGetNumPlayerClass(nLocal1))
        {
            nLocal4 = pArg3->n10;
        }
        else
        {
            nLocal4 = DataTablesGetNumPlayerClass(nLocal1);
        }
        int nLocal5;
        if (nLocal3 != (nLocal5 = nLocal4))
        {
            sub_0000000143FA3930((Object_143FA3930*)pArg2, g_00000001489D769E);
            return pArg2;
        }
    }
    Object_143F9CB50_4 tLocal6;
    sub_0000000143FA3F00((Object_143FA3F00*)(&tLocal6));
    tLocal6.n02 = 0xFFFF;
    tLocal6.n30 = pArg3->n02;
    tLocal6.n1DC = 0;
    tLocal6.n34 = pArg3->n00;
    tLocal6.n1E1 = (unsigned char)sub_0000000143F9B4A0((Object_143F9B4A0*)pArg1, tLocal6.n34);
    pArg4->n00 = tLocal6.n34;
    sub_0000000143FA38C0((Object_143FA38C0*)pArg2, sub_0000000143FA2E90(&tLocal6));
    sub_0000000143EED370((Object_143EED370*)(&tLocal6));
    return pArg2;
}

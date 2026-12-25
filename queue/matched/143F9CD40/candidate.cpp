// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct D2ItemsTxt;
struct Object_143F9CD40;
struct Object_143F9DD40;
struct Object_143F9DD40_2;
struct Object_143F9CD40
{
    short n00;                              // 0x00
    char _unk0x02[0x22];
    short n24;                              // 0x24
    char _unk0x26[0x2];
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x67];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x8F];
    unsigned char n128;                     // 0x128
};
struct Object_143F9DD40_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1];
    short n02;                              // 0x02
    int n04;                                // 0x04
    short n08;                              // 0x08
    char _unk0x0A[0x6];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    short n30;                              // 0x30
    char _unk0x32[0x2];
    unsigned char n34;                      // 0x34
    char _unk0x35[0x1A7];
    int n1DC;                               // 0x1DC
    unsigned char n1E0;                     // 0x1E0
    char _unk0x1E1[0xF];
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
};
struct Object_143F9DD40
{
    void sub_0000000143F9DD40(Object_143F9DD40_2*);   // 0x0000000143F9DD40
    char _unk0x00[0x88];
    short n88;                              // 0x88
};
struct D2ItemsTxt
{
    char _unk0x00[0xFC];
    short wNameStr;                         // 0xFC
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
int sub_000000014095E120(unsigned char, int);   // 0x000000014095E120
float sub_0000000143EED370(void*);   // 0x0000000143EED370
void sub_0000000143F9CFC0(void*, void*);   // 0x0000000143F9CFC0
void* sub_0000000143FA2E90(void*);   // 0x0000000143FA2E90
void* sub_0000000143FA38C0(void*, void*);   // 0x0000000143FA38C0
void* sub_0000000143FA3F00(void*);   // 0x0000000143FA3F00

// 0x0000000143F9CD40
void* sub_0000000143F9CD40(Object_143F9DD40* pArg1, void* pArg2, Object_143F9CD40* pArg3, int nArg4)
{
    unsigned char nLocal1 = GetGlobalInitParams()->n9CF;
    int nLocal2 = sub_000000014095E120(nLocal1, pArg3->n28);
    Object_143F9DD40_2 tLocal3;
    sub_0000000143FA3F00(&tLocal3);
    tLocal3.n02 = pArg3->n00;
    tLocal3.n1DC = 1;
    tLocal3.n00 = 0;
    pArg1->sub_0000000143F9DD40(&tLocal3);
    if (tLocal3.n1E0)
        tLocal3.n30 = pArg3->n24;
    else
    {
        D2ItemsTxt* pLocal4 = DATATBLS_GetItemsTxtRecord(nLocal1, nLocal2);
        if (pLocal4)
            tLocal3.n30 = pLocal4->wNameStr;
    }
    tLocal3.n04 = nLocal2;
    tLocal3.n08 = pArg1->n88;
    tLocal3.p10 = &pArg3->n98;
    tLocal3.p18 = &pArg3->n128;
    tLocal3.p20 = (void*)9;
    tLocal3.n34 = pArg3->n30;
    tLocal3.p28 = (void*)10;
    sub_0000000143F9CFC0(pArg1, &tLocal3);
    sub_0000000143FA38C0(pArg2, sub_0000000143FA2E90(&tLocal3));
    sub_0000000143EED370(&tLocal3);
    return pArg2;
}

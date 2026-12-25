// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct D2ClientGlobalsStrc;
struct D2ItemsTxt;
struct Object_143F9BBF0;
struct Object_143F9BBF0_1;
struct Object_143F9BBF0_2;
struct Object_143F9D560_1;
struct Object_143F9DD40;
struct Object_143F9DD40_2;
struct Object_143FA2880;
struct Object_143FA98D0_1;
struct Object_143F9BBF0_2
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
};
struct Object_143F9BBF0_1
{
    char _unk0x00[0x22];
    short n22;                              // 0x22
};
struct Object_143F9BBF0
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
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
    char _unk0x18[0x8];
    void* p20;                              // 0x20
    char _unk0x28[0x8];
    short n30;                              // 0x30
    char _unk0x32[0x1AA];
    int n1DC;                               // 0x1DC
    unsigned char n1E0;                     // 0x1E0
    char _unk0x1E1[0xF];
};
struct Object_143F9DD40
{
    void sub_0000000143F9DD40(Object_143F9DD40_2*);   // 0x0000000143F9DD40
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7F];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x3];
    short n84;                              // 0x84
    unsigned short n86;                     // 0x86
    short n88;                              // 0x88
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
};
struct D2ItemsTxt
{
    char _unk0x00[0xFC];
    short wNameStr;                         // 0xFC
};

extern char g_0000000149E92B10[];   // 0x0000000149E92B10
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
unsigned short sub_00000001403A6640(void*);   // 0x00000001403A6640
D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
int sub_000000014095E120(unsigned char, int);   // 0x000000014095E120
int sub_0000000140A41AB0(void*);   // 0x0000000140A41AB0
bool sub_0000000140A42330(unsigned char, unsigned char);   // 0x0000000140A42330
bool sub_0000000140A42380(unsigned char, int);   // 0x0000000140A42380
void* sub_0000000140B395A0(void*);   // 0x0000000140B395A0
void* sub_0000000143D4E3B0(void*);   // 0x0000000143D4E3B0
float sub_0000000143EED370(void*);   // 0x0000000143EED370
bool sub_0000000143F9CEE0(void*, int);   // 0x0000000143F9CEE0
void sub_0000000143F9CFC0(void*, void*);   // 0x0000000143F9CFC0
bool sub_0000000143F9D410(void*, void*);   // 0x0000000143F9D410
void sub_0000000143F9D560(Object_143F9D560_1*, Object_143FA98D0_1*);   // 0x0000000143F9D560
void* sub_0000000143FA2880(Object_143FA2880*, void*);   // 0x0000000143FA2880
void* sub_0000000143FA2E90(void*);   // 0x0000000143FA2E90
void* sub_0000000143FA3F00(void*);   // 0x0000000143FA3F00
void* sub_0000000143FA4C10(void*, void*);   // 0x0000000143FA4C10
void sub_0000000143FA9690(void*);   // 0x0000000143FA9690
bool sub_0000000143FA9F60(void*);   // 0x0000000143FA9F60
void sub_0000000143FAAC40(void*, void*);   // 0x0000000143FAAC40
void sub_0000000143FAAF60(void*);   // 0x0000000143FAAF60

// 0x0000000143F9BBF0
void sub_0000000143F9BBF0(Object_143F9DD40* pArg1)
{
    sub_0000000143FA9690(&pArg1->n00);
    Object_143F9DD40* pLocal1 = pArg1;
    sub_0000000143FAAC40(pLocal1, sub_0000000140B395A0(g_0000000149E92B10));
    pArg1->n84 = 0;
    pArg1->n86 = sub_00000001403A6640(sub_0000000140B395A0(g_0000000149E92B10));
    unsigned char nLocal2 = GetGlobalInitParams()->n9CF;
    for (int nLocal3 = 0; (unsigned long long)(long long)nLocal3 < (unsigned long long)sub_0000000140B395A0(g_0000000149E92B10); ++nLocal3)
    {
        int nLocal4 = sub_000000014095E120(nLocal2, (*(Object_143F9BBF0**)sub_0000000143FA4C10(g_0000000149E92B10, (void*)(long long)nLocal3))->n28);
        Object_143F9DD40_2 tLocal5;
        sub_0000000143FA3F00(&tLocal5);
        tLocal5.n02 = **(short**)sub_0000000143FA4C10(g_0000000149E92B10, (void*)(long long)nLocal3);
        tLocal5.n1DC = 2;
        tLocal5.n00 = 1;
        pArg1->sub_0000000143F9DD40(&tLocal5);
        if (tLocal5.n1E0)
            ++pArg1->n84;
        if (sub_0000000143FA9F60(&pArg1->n80))
        {
            bool bLocal6 = sub_0000000140A42380(nLocal2, nLocal4);
            bool bLocal7 = Byte(bLocal6) != Byte(0) ? sub_0000000140A42330(nLocal2, bLocal6) : false;
            if (Byte(bLocal6) != Byte(*(unsigned char*)sub_0000000143D4E3B0(&pArg1->n80)) && Byte(bLocal7) != Byte(*(unsigned char*)sub_0000000143D4E3B0(&pArg1->n80)))
            {
                sub_0000000143EED370(&tLocal5);
                continue;
            }
        }
        D2ItemsTxt* pLocal8 = DATATBLS_GetItemsTxtRecord(nLocal2, nLocal4);
        if (pLocal8 && sub_0000000143F9CEE0(pArg1, sub_0000000140A41AB0(pLocal8)))
        {
            sub_0000000143EED370(&tLocal5);
            continue;
        }
        if (tLocal5.n1E0)
            tLocal5.n30 = (*(Object_143F9BBF0_1**)sub_0000000143FA4C10(g_0000000149E92B10, (void*)(long long)nLocal3))->n22;
        else
        {
            D2ItemsTxt* pLocal9 = DATATBLS_GetItemsTxtRecord(nLocal2, nLocal4);
            if (pLocal9)
                tLocal5.n30 = pLocal9->wNameStr;
        }
        tLocal5.n04 = nLocal4;
        tLocal5.n08 = pArg1->n88;
        tLocal5.p10 = &(*(Object_143F9BBF0_2**)sub_0000000143FA4C10(g_0000000149E92B10, (void*)(long long)nLocal3))->n98;
        tLocal5.p20 = (void*)12;
        sub_0000000143F9CFC0(pArg1, &tLocal5);
        if (sub_0000000143F9D410(pArg1, &tLocal5))
        {
            sub_0000000143EED370(&tLocal5);
            continue;
        }
        Object_143F9DD40* pLocal10 = pArg1;
        sub_0000000143FA2880((Object_143FA2880*)pLocal10, sub_0000000143FA2E90(&tLocal5));
        sub_0000000143EED370(&tLocal5);
    }
    sub_0000000143FAAF60(&pArg1->n00);
    sub_0000000143F9D560((Object_143F9D560_1*)pArg1, (Object_143FA98D0_1*)(&pArg1->n00));
}

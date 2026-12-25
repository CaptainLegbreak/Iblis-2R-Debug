// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct LootFilterString;
struct Object_140384160;
struct Object_143F9DAC0;
struct Object_143F9DAC0_1;
struct Object_143F9DAC0_2;
struct Object_143F9DAC0_3;
struct Object_143F9DAC0_4;
struct Object_143F9DAC0
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_143F9DAC0_1
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x67];
    unsigned char n80;                  // 0x80
};
struct Object_143F9DAC0_2
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x7];
    unsigned short n30;                 // 0x30
    char _unk0x32[0x1];
    bool n33;                           // 0x33
    char _unk0x34[0x4];
};
struct Object_143F9DAC0_3
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3];
    int n14;                            // 0x14
    unsigned short n18;                 // 0x18
    char _unk0x1A[0x1];
    bool n1B;                           // 0x1B
    char _unk0x1C[0x4];
};
struct Object_143F9DAC0_4
{
    long long _unk0x00[5];
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* sub_0000000140368010(int);   // 0x0000000140368010
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_00000001404D02D0(void*);   // 0x00000001404D02D0
int DataTablesGetNumPlayerClass(unsigned char);   // 0x0000000140680250
void* StrGetStringByKey(void*);   // 0x0000000140F44630
unsigned short sub_0000000143C972F0(void*, void*);   // 0x0000000143C972F0
// iblis: differs the object is seen here through a placeholder type of this unit
float sub_0000000143EED340(void*);   // 0x0000000143EED340
void* sub_0000000143FA2790(void*, void*);   // 0x0000000143FA2790
void* sub_0000000143FA2E80(void*);   // 0x0000000143FA2E80
void* sub_0000000143FA3C30(void*);   // 0x0000000143FA3C30
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000143FA9630(void*);   // 0x0000000143FA9630
void sub_0000000143FAAB80(void*, void*);   // 0x0000000143FAAB80

// 0x0000000143F9DAC0
float sub_0000000143F9DAC0(Object_143F9DAC0_1* pArg1)
{
    unsigned char nLocal1 = ((Object_143F9DAC0*)GetGlobalInitParams())->n9CF;
    sub_0000000143FA9630(&pArg1->n18);
    void* pLocal2 = &pArg1->n18;
    sub_0000000143FAAB80(pLocal2, (void*)(long long)(DataTablesGetNumPlayerClass(nLocal1) + 1));
    Object_143F9DAC0_2 tLocal3;
    sub_0000000143FA3C30(&tLocal3.n28);
    tLocal3.n28 = 0;
    tLocal3.n30 = (unsigned short)DataTablesGetNumPlayerClass(nLocal1);
    void* pLocal4 = &pArg1->n80;
    int nLocal5 = -1;
    tLocal3.n33 = sub_0000000143C972F0(pLocal4, &nLocal5) == tLocal3.n30;
    Object_143F9DAC0_3 tLocal7;
    void* pLocal6 = &tLocal7;
    Object_143F9DAC0_4 tLocal8;
    sub_0000000140387B90((LootFilterString*)(&tLocal8), sub_00000001404D02D0(StrGetStringByKey(from_c_str((Object_140384160*)pLocal6, (void*)"ChronicleGeneralClass"))));
    void* pLocal9 = &pArg1->n18;
    sub_0000000143FA2790(pLocal9, sub_0000000143FA2E80(&tLocal3.n28));
    int nLocal10 = 0;
    for (; nLocal10 < DataTablesGetNumPlayerClass(nLocal1); ++nLocal10)
    {
        sub_0000000143FA3C30(&tLocal7.n10);
        tLocal7.n10 = 0;
        tLocal7.n14 = 2;
        tLocal7.n18 = *(unsigned short*)((char*)&nLocal10 + 0);
        void* pLocal11 = &pArg1->n80;
        int nLocal12 = -1;
        tLocal7.n1B = sub_0000000143C972F0(pLocal11, &nLocal12) == tLocal7.n18;
        sub_0000000140387B90((LootFilterString*)(&tLocal3), sub_00000001404D02D0(sub_0000000140368010(nLocal10)));
        void* pLocal13 = &pArg1->n18;
        sub_0000000143FA2790(pLocal13, sub_0000000143FA2E80(&tLocal7.n10));
        sub_0000000143EED340(&tLocal7.n10);
    }
    return sub_0000000143EED340(&tLocal3.n28);
}

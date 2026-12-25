// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_143C71790;
struct Object_143C71790_1;
struct Object_143C71790_2;
struct Object_143C71790_2
{
    char _unk0x00[0xF0];
};
struct Object_143C71790_1
{
    char _unk0x00[0x30];
};
struct Object_143C71790
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x17];
    int n48;                                // 0x48
    char _unk0x4C[0x4];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x2DF];
    unsigned char n330;                     // 0x330
    char _unk0x331[0x6D9F];
    unsigned char n70D0;                    // 0x70D0
    char _unk0x70D1[0x2137];
    unsigned char n9208;                    // 0x9208
    char _unk0x9209[0x13CF];
    unsigned char nA5D8;                    // 0xA5D8
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0xB48];
    unsigned char nB48;                     // 0xB48
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
bool sub_0000000140336690();   // 0x0000000140336690
void sub_00000001403965F0(void*);   // 0x00000001403965F0
void sub_0000000140FB2E20(void*);   // 0x0000000140FB2E20
float sub_0000000143C643E0(void*);   // 0x0000000143C643E0
void sub_0000000143C6ED70(void*, int, unsigned char);   // 0x0000000143C6ED70
void sub_0000000143C82050(void*, void*);   // 0x0000000143C82050
void* sub_0000000143C84C70(void*);   // 0x0000000143C84C70
void* sub_0000000143C85170(void*);   // 0x0000000143C85170
void sub_0000000143C85310(void*);   // 0x0000000143C85310
void* sub_0000000143C86BC0(void*);   // 0x0000000143C86BC0
void* sub_0000000143D07430(void*, int, void*);   // 0x0000000143D07430
void sub_0000000143D4E6D0(void*);   // 0x0000000143D4E6D0
void sub_0000000143D7D0F0(void*, void*);   // 0x0000000143D7D0F0
void sub_0000000143D85B60(void*, void*, void*);   // 0x0000000143D85B60

// 0x0000000143C71790
void sub_0000000143C71790(Object_143C71790* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = &pArg1->n18;
    Object_143C71790_1* pLocal2 = (Object_143C71790_1*)sub_0000000143C85170(pLocal1);
    for (Object_143C71790_1* pLocal3 = (Object_143C71790_1*)sub_0000000143C86BC0(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_143C71790_1* pLocal4 = pLocal2;
        void* pLocal5 = &pArg1->n330;
        Object_143C71790_2 tLocal6;
        sub_0000000143C82050(pLocal5, sub_0000000143D07430(&tLocal6, 2, pLocal4));
        sub_0000000143C643E0(&tLocal6);
    }
    sub_0000000143C85310(&pArg1->n18);
    sub_0000000143C85310(&pArg1->n30);
    pArg1->n48 = 0;
    sub_00000001403965F0(&pArg1->n50);
    sub_0000000140FB2E20(&pArg1->n00);
    sub_0000000143D4E6D0(&pArg1->n70D0);
    void* pLocal7 = &pArg1->n9208;
    sub_0000000143D7D0F0(pLocal7, pArg4);
    void* pLocal8 = &pArg1->nA5D8;
    sub_0000000143D85B60(pLocal8, sub_0000000143C84C70(pArg3), pArg4);
    unsigned char nLocal9 = sub_0000000140336690();
    nLocal9 &= !GetGlobalInitParams()->nB48 ? 1 : 0;
    if (nLocal9)
        sub_0000000143C6ED70(pArg1, 16, 1);
}

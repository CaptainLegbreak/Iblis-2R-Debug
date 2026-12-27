// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct D2ClientGlobalsStrc;
struct Object_143FCA1F0;
struct D2ItemsTxt;
struct Object_143FCA1F0_2;
struct Object_143FD2330;
struct Object_143FCA1F0_2
{
    void* _unk0x00[2];
};
struct D2ItemsTxt
{
    char _unk0x00[0x84];
    int n84;                            // 0x84
    char _unk0x88[0x74];
    short wNameStr;                     // 0xFC
    char _unk0xFE[0xF];
    unsigned char n10D;                 // 0x10D
};
struct Object_143FCA1F0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    void* p30;                              // 0x30
    char _unk0x38[0x8];
    D2ItemsTxt* p40;                    // 0x40
    unsigned char n48;                      // 0x48
    char _unk0x49[0x3];
    int n4C;                                // 0x4C
    unsigned char n50;                      // 0x50
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
};

extern char g_00000001489D8310[];   // 0x00000001489D8310
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* from_c_str(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000140387BE0(void*, void*);   // 0x0000000140387BE0
// iblis: differs the pointer types here are ours, and the code is the same
void* sub_00000001404D02D0(void*);   // 0x00000001404D02D0
void* DataTablesGetItemStatsByCode(unsigned char, int, void*);   // 0x000000014095E090
// iblis: differs the pointer types here are ours, and the code is the same
int sub_0000000140A41AB0(void*);   // 0x0000000140A41AB0
// iblis: differs the pointer types here are ours, and the code is the same
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* sub_0000000143F25270(void*);   // 0x0000000143F25270
void* sub_0000000143FD1170(void*);   // 0x0000000143FD1170
// iblis: differs the pointer types here are ours, and the code is the same
bool sub_0000000143FD2330(Object_143FD2330*);   // 0x0000000143FD2330

// 0x0000000143FCA1F0
void* sub_0000000143FCA1F0(Object_143FCA1F0* pArg1, D2ItemsTxt* pArg2, void* pArg3, void* pArg4)
{
    sub_0000000143FD1170(pArg1);
    pArg1->p00 = g_00000001489D8310;
    pArg1->p40 = nullptr;
    pArg1->n48 = 0;
    pArg1->n4C = 3;
    pArg1->n50 = 0;
    pArg1->p40 = pArg2;
    pArg1->p10 = pArg3;
    pArg1->n08 = 2;
    Object_143FCA1F0_2 tLocal1;
    from_c_str(&tLocal1, sub_00000001404D02D0(sub_0000000140F44550(pArg1->p40->wNameStr)));
    sub_0000000140387BE0(&pArg1->n18, &tLocal1);
    pArg1->p30 = pArg4;
    Object_143FD2330* pLocal2 = (Object_143FD2330*)sub_0000000143F25270(pArg4);
    if (pLocal2 && (Byte(sub_0000000143FD2330(pLocal2)) == Byte(1) || Byte(sub_0000000143FD2330(pLocal2)) == Byte(14)))
    {
        pArg1->n4C = sub_0000000140A41AB0(pArg1->p40);
        int nLocal3 = pArg1->p40->n84;
        unsigned char nLocal4 = GetGlobalInitParams()->n9CF;
        int nLocal5;
        D2ItemsTxt* pLocal6 = (D2ItemsTxt*)DataTablesGetItemStatsByCode(nLocal4, nLocal3, &nLocal5);
        if (pLocal6)
            pArg1->n50 = pLocal6->n10D;
    }
    return pArg1;
}

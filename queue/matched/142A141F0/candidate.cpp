// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A15060;
struct Object_142A15690;
struct Object_142A15700;
struct Object_142A141F0;
struct Object_142A141F0_1;
struct Object_142A141F0_2;
struct Object_142A141F0_3;
struct alignas(8) Object_142A141F0
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x8];
    unsigned char a0C[20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3];
    unsigned char n24;                  // 0x24
    char _unk0x25[0x3];
    int n28;                            // 0x28
    char _unk0x2C[0x14];
};
struct Object_142A141F0_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x8CB];
    unsigned char n8E4;                 // 0x8E4
    char _unk0x8E5[0x1];
    unsigned char n8E6;                 // 0x8E6
    unsigned char n8E7;                 // 0x8E7
};
struct Object_142A141F0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_142A141F0_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

int sub_0000000142A13670(void*, void*, void*);   // 0x0000000142A13670
void* sub_0000000142A13780(void*);   // 0x0000000142A13780
void* sub_0000000142A13900(void*);   // 0x0000000142A13900
void* sub_0000000142A15060(Object_142A15060*);   // 0x0000000142A15060
bool sub_0000000142A15690(Object_142A15690*, void*, void*);   // 0x0000000142A15690
bool sub_0000000142A15700(Object_142A15700*, void*, void*);   // 0x0000000142A15700

// 0x0000000142A141F0
bool sub_0000000142A141F0(Object_142A141F0_1* pArg1)
{
    Object_142A141F0 tLocal1;
    sub_0000000142A15060((Object_142A15060*)(&tLocal1));
    sub_0000000142A15060((Object_142A15060*)(&tLocal1.n20));
    sub_0000000142A13670((char*)tLocal1.a0C, (void*)16, &pArg1->n08);
    tLocal1.a0C[15] = 0;
    unsigned char nLocal2 = (unsigned char)sub_0000000142A15700((Object_142A15700*)pArg1->p00, &tLocal1, (void*)(unsigned long long)tLocal1.n00);
    unsigned char nLocal3 = (unsigned char)sub_0000000142A15690((Object_142A15690*)pArg1->p00, &tLocal1.n20, (void*)32);
    pArg1->n8E4 = nLocal3 && nLocal2 && tLocal1.n24 == 3 && tLocal1.n28 == 2 ? 1 : 0;
    pArg1->n8E6 = 0;
    if (pArg1->n8E4)
    {
        pArg1->n8E7 = 1;
        void* pLocal4 = &pArg1->n18;
        Object_142A141F0_2* pLocal5 = (Object_142A141F0_2*)sub_0000000142A13780(pLocal4);
        void* pLocal6 = sub_0000000142A13900(pLocal4);
        for (; pLocal5 != pLocal6; pLocal5 = (Object_142A141F0_2*)(&pLocal5->n10))
        {
            Object_142A141F0_3* pLocal7 = (Object_142A141F0_3*)pLocal5;
            pLocal7->n08 = 0;
        }
        return true;
    }
    return false;
}

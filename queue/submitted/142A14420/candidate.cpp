// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A13E50;
struct Object_142A14420;
struct Object_142A14420_1;
struct Object_142A14420_2;
struct Object_142A14420_3;
struct Object_142A14420
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x8CE];
    unsigned char n8E7;                 // 0x8E7
};
struct Object_142A14420_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_142A14420_2
{
    Object_142A14420_3* p00;            // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_142A14420_3
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x18];
    unsigned char n1C;                  // 0x1C
};

void sub_0000000142A12AB0(void*);   // 0x0000000142A12AB0
void* sub_0000000142A13780(void*);   // 0x0000000142A13780
void* sub_0000000142A13900(void*);   // 0x0000000142A13900
void sub_0000000142A13E50(Object_142A13E50*);   // 0x0000000142A13E50
bool sub_0000000142A15700(void*, void*, void*);   // 0x0000000142A15700

// 0x0000000142A14420
bool sub_0000000142A14420(Object_142A14420* pArg1)
{
    unsigned char nLocal1 = 1;
    sub_0000000142A13E50((Object_142A13E50*)pArg1);
    if (pArg1->n8E7)
    {
        void* pLocal2 = &pArg1->n18;
        Object_142A14420_1* pLocal3 = (Object_142A14420_1*)sub_0000000142A13780(pLocal2);
        void* pLocal4 = sub_0000000142A13900(pLocal2);
        for (; pLocal3 != pLocal4; pLocal3 = (Object_142A14420_1*)(&pLocal3->n10))
        {
            Object_142A14420_2* pLocal5 = (Object_142A14420_2*)pLocal3;
            if (!pLocal5->n08 && pLocal5->p00)
            {
                nLocal1 = (unsigned char)(nLocal1 & sub_0000000142A15700(pArg1->p00, pLocal5->p00, (void*)(unsigned long long)pLocal5->p00->n00));
                pLocal5->n08 = nLocal1;
                if (pLocal5->n08 && pLocal5->p00->n1C == 2)
                {
                    sub_0000000142A12AB0(&pLocal5->p00);
                }
            }
        }
        pArg1->n8E7 = !nLocal1 ? 1 : 0;
    }
    return *(bool*)&nLocal1;
}

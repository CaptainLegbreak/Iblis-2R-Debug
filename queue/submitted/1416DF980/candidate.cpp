// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1416DF980;
struct Object_1416DF980_1;
struct Object_1416DF980_2;
struct Object_1416DF980_3;
struct Bits64_0_63 { unsigned long long b : 63; };
struct Object_1416DF980
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1416DF980_1
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    void* p10;                          // 0x10
};
struct Object_1416DF980_2
{
    long long _unk0x00[2];
};
struct Object_1416DF980_3
{
    long long _unk0x00[2];
};

void sub_00000001416DB750(void*, void*, unsigned char);   // 0x00000001416DB750
void sub_00000001416DB9D0(void*, void*, void*, unsigned char);   // 0x00000001416DB9D0
void* sub_00000001416DC270(void*, void*, void*);   // 0x00000001416DC270
void sub_00000001416E3DE0(void*);   // 0x00000001416E3DE0
void sub_00000001416E53F0(void*, void*);   // 0x00000001416E53F0
void* sub_00000001416E57A0(void*, void*);   // 0x00000001416E57A0
// iblis: differs the result is used here

// 0x00000001416DF980
void* sub_00000001416DF980(Object_1416DF980_1* pArg1, Object_1416DF980* pArg2)
{
    if ((void*)pArg1 != pArg2)
    {
        if (pArg2->n08 <= pArg1->n08)
        {
            void* pLocal1 = sub_00000001416DC270(pArg2->p00, (Object_1416DF980_2*)pArg2->p00 + (pArg2->n08), pArg1->p00);
            unsigned char nLocal2;
            sub_00000001416DB750(pLocal1, (Object_1416DF980_3*)pArg1->p00 + (pArg1->n08), nLocal2);
            pArg1->n08 = pArg2->n08;
        }
        else
        {
            if (pArg2->n08 <= (unsigned long long)((long long)pArg1->p10 & 0x7FFFFFFFFFFFFFFFLL))
            {
                void* pLocal3 = sub_00000001416DC270(pArg2->p00, (Object_1416DF980_2*)pArg2->p00 + (pArg1->n08), pArg1->p00);
                unsigned char nLocal4;
                sub_00000001416DB9D0((Object_1416DF980_2*)pArg2->p00 + (pArg1->n08), (Object_1416DF980_2*)pArg2->p00 + (pArg2->n08), pLocal3, nLocal4);
                pArg1->n08 = pArg2->n08;
            }
            else
            {
                unsigned char nLocal5;
                sub_00000001416DB750(pArg1->p00, (Object_1416DF980_3*)pArg1->p00 + (pArg1->n08), nLocal5);
                sub_00000001416E3DE0(pArg1);
                void* pLocal6 = sub_00000001416E57A0(pArg1, (void*)pArg2->n08);
                unsigned char nLocal7;
                sub_00000001416DB9D0(pArg2->p00, (Object_1416DF980_2*)pArg2->p00 + (pArg2->n08), pLocal6, nLocal7);
                pArg1->n08 = pArg2->n08;
                ((Bits64_0_63*)&pArg1->p10)->b = pArg2->n08;
                sub_00000001416E53F0(pArg1, pLocal6);
            }
        }
    }
    return pArg1;
}

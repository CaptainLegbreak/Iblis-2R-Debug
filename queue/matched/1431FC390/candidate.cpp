// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct FT_FaceRec_DF_FT;
struct FT_ModuleRec_;
struct Object_1431FC0D0;
struct Object_1431FD090;
struct Object_1431FC390;
struct Object_1431FC390_1;
struct Object_1431FC390_2;
struct Object_1431FC390_3;
struct Object_1431FC390_4;
struct Object_1431FC390
{
    void* p00;                          // 0x00
    char _unk0x08[0xC];
    unsigned int n14;                   // 0x14
    long long a18[40];
    int n158;                           // 0x158
};
struct Object_1431FC390_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_1431FC390_2
{
    Object_1431FC390_1* p00;            // 0x00
    char _unk0x08[0x18];
    unsigned char n20;                  // 0x20
};
struct Object_1431FC390_3
{
    Object_1431FC390_4* p00;            // 0x00
};
struct Object_1431FC390_4
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

extern char g_0000000149AAE89C[];   // 0x0000000149AAE89C
int sub_00000001431F99C0(FT_FaceRec_DF_FT*);   // 0x00000001431F99C0
int sub_00000001431FC0D0(Object_1431FC0D0*, FT_ModuleRec_*);   // 0x00000001431FC0D0
void sub_00000001431FD090(Object_1431FD090*, void*);   // 0x00000001431FD090
extern "C" int strcmp(const char*, const char*);

// 0x00000001431FC390
int sub_00000001431FC390(Object_1431FC390* pArg1)
{
    if (!pArg1)
    {
        return 33;
    }
    --pArg1->n158;
    if (pArg1->n158 > 0)
    {
    }
    else
    {
        void* pLocal1 = pArg1->p00;
        void* aLocal6[] = { g_0000000149AAE89C, nullptr };
        unsigned int nLocal2 = 0;
        for (; (unsigned long long)nLocal2 < 2; ++nLocal2)
        {
            unsigned int nLocal3 = 0;
            for (; nLocal3 < pArg1->n14; ++nLocal3)
            {
                Object_1431FC390_2* pLocal4 = (Object_1431FC390_2*)pArg1->a18[nLocal3];
                void* pLocal5 = pLocal4->p00->p08;
                if (aLocal6[nLocal2] && strcmp((const char*)pLocal5, (const char*)aLocal6[nLocal2]))
                {
                    continue;
                }
                if (!(pLocal4->p00->n00 & 1))
                {
                    continue;
                }
                do
                {
                } while (false);
                Object_1431FC390_3* pLocal7 = (Object_1431FC390_3*)(&pLocal4->n20);
                while (pLocal7->p00)
                {
                    sub_00000001431F99C0((FT_FaceRec_DF_FT*)pLocal7->p00->p10);
                    if (pLocal7->p00)
                    {
                        do
                        {
                        } while (false);
                    }
                }
            }
        }
        while (pArg1->n14 > 0)
        {
            sub_00000001431FC0D0((Object_1431FC0D0*)pArg1, (FT_ModuleRec_*)pArg1->a18[pArg1->n14 - 1]);
        }
        do
        {
            sub_00000001431FD090((Object_1431FD090*)pLocal1, pArg1);
            pArg1 = 0;
        } while (false);
    }
    return 0;
}

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct sub_000000014349F9C0_Object;
struct Object_14346CA40;
struct Object_14346CA40_1;
struct Object_14346CA40_2;
struct Object_14346CA40_3;
struct Object_14346CA40_4;
struct Object_14346CA40
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0xA0];
    char nB0;                           // 0xB0
};
struct Object_14346CA40_1
{
    int n00;                            // 0x00
};
struct Object_14346CA40_2
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    char _unk0x18[0x10];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x1F];
    int n48;                            // 0x48
    char _unk0x4C[0x24];
    int n70;                            // 0x70
};
struct Object_14346CA40_3
{
    int n00;                            // 0x00
};
struct Object_14346CA40_4
{
    void* p00;                          // 0x00
};

void* sub_00000001434536F0();   // 0x00000001434536F0
void* sub_000000014349FFB0(sub_000000014349F9C0_Object*, int, int*, void**);   // 0x000000014349FFB0
extern "C" int strcmp(const char*, const char*);

// 0x000000014346CA40
void* sub_000000014346CA40(Object_14346CA40* pArg1, void* pArg2, Object_14346CA40_4* pArg3, Object_14346CA40_1* pArg4, Object_14346CA40_3* pArg5)
{
    Object_14346CA40_2* pLocal1 = (Object_14346CA40_2*)pArg1->p08;
    int nLocal2 = -1;
    int nLocal3 = 0;
    pArg4->n00 = -1;
    if (pLocal1)
    {
        if (!pLocal1->n70)
        {
            pArg4->n00 = (int)(long long)sub_000000014349FFB0((sub_000000014349F9C0_Object*)(&pLocal1->n28), pLocal1->n48, &nLocal2, (void**)pArg2);
            ++nLocal3;
        }
        if (pArg1->nB0 == 1)
        {
            while (pArg4->n00 == -1 && pLocal1->p10)
            {
                pLocal1 = (Object_14346CA40_2*)pLocal1->p10;
                if (!pLocal1->n70)
                {
                    ++nLocal3;
                    pArg4->n00 = (int)(long long)sub_000000014349FFB0((sub_000000014349F9C0_Object*)(&pLocal1->n28), pLocal1->n48, &nLocal2, (void**)pArg2);
                }
            }
        }
        if (pArg4->n00 != -1)
        {
            if (nLocal3 > 1)
            {
                void* pLocal4 = sub_00000001434536F0();
                void* pLocal5 = pLocal1->p00;
                if (!strcmp((const char*)pLocal5, (const char*)pLocal4) || !strcmp((const char*)pLocal1->p00, "root"))
                {
                    pArg5->n00 = -127;
                }
                else
                {
                    pArg5->n00 = -128;
                }
            }
            pArg3->p00 = pLocal1;
            return &pLocal1->n28;
        }
        else
        {
            pArg5->n00 = 2;
            return 0;
        }
    }
    else
    {
        pArg5->n00 = 2;
        return 0;
    }
}

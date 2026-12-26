// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14314D320_1;
struct Object_14314A830;
struct Object_14314A830_1;
struct Object_14314A830_2;
struct Object_14314A830_3;
struct Object_14314A830_4;
struct Object_14314A830
{
    int n00;                            // 0x00
    char _unk0x04[0xC4];
    unsigned char nC8;                  // 0xC8
};
struct Object_14314A830_1
{
    void* _unk0x00[2];
};
struct Object_14314A830_2
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_14314A830_3
{
    char _unk0x00[0x4];
    unsigned int n04;                   // 0x04
};
struct Object_14314A830_4
{
    unsigned int n00;                   // 0x00
};

struct SharedRef_140679190
{
    ~SharedRef_140679190();   // 0x0000000140679190
    void* _unk0x00[1];
};
extern void* g_000000014B045630;   // 0x000000014B045630
bool sub_000000014066A6C0(void*, void*);   // 0x000000014066A6C0
void* sub_000000014067B010(void*);   // 0x000000014067B010
void* sub_00000001406806C0(void*);   // 0x00000001406806C0
void* sub_0000000140689B60(void*);   // 0x0000000140689B60
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
void* sub_000000014128D340(void*, int);   // 0x000000014128D340
void* Make(void*, void*);   // 0x00000001413ED410
void* sub_000000014314CF00(void*, int);   // 0x000000014314CF00
void* sub_000000014314D320(void*, Object_14314D320_1*);   // 0x000000014314D320
void* sub_000000014314DA60(void*);   // 0x000000014314DA60
void* sub_000000014314DAC0(void*, void*);   // 0x000000014314DAC0

// 0x000000014314A830
bool sub_000000014314A830(void* pArg1, int nArg2, int nArg3)
{
    bool nLocal1 = 0;
    if (sub_000000014066A6C0(&nArg2, (void*)""))
    {
        int nLocal2 = 6;
        Object_14314A830* pLocal3 = (Object_14314A830*)sub_000000014314CF00(pArg1, nArg2);
        if (pLocal3)
        {
            void* pLocal4 = &pLocal3->nC8;
            Object_14314A830_1 tLocal5;
            Make(pLocal4, &tLocal5);
            void* pLocal6 = sub_00000001406806C0(sub_000000014067B010(&tLocal5));
            Object_14314A830_2* pLocal7 = (Object_14314A830_2*)sub_0000000140689B60(pLocal6);
            void* pLocal8 = sub_000000014068AEE0(pLocal6);
            for (; pLocal7 != pLocal8; pLocal7 = (Object_14314A830_2*)(&pLocal7->n04))
            {
                int nLocal9 = pLocal7->n00;
                void* pLocal10 = sub_000000014128D340(pArg1, nLocal9);
                if (pLocal10)
                {
                    nLocal2 = pLocal3->n00;
                    break;
                }
            }
            ((SharedRef_140679190*)(&tLocal5))->SharedRef_140679190::~SharedRef_140679190();
        }
        if (nLocal2 == 6)
        {
            switch (nArg3)
            {
            case 256:
            {
                nLocal2 = 1;
            }
            }
        }
        if (sub_000000014314DAC0(g_000000014B045630, &nLocal2) != sub_000000014314DA60(g_000000014B045630))
        {
            nLocal1 = ((Object_14314A830_3*)((Object_14314A830_3*)sub_000000014314D320(g_000000014B045630, (Object_14314D320_1*)(&nLocal2))))->n04 >= ((Object_14314A830_4*)sub_000000014314D320(g_000000014B045630, (Object_14314D320_1*)(&nLocal2)))->n00;
        }
    }
    return (bool)nLocal1;
}

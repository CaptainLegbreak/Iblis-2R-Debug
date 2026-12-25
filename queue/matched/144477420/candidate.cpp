// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144477420;
struct Object_144477420_1;
struct Object_144477420_2;
struct Object_144477420_3;
struct Object_144477420
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x35B];
    int n35C;                           // 0x35C
    char _unk0x360[0x4];
    int n364;                           // 0x364
    char _unk0x368[0x4210];
    Object_144477420_1* p4578;          // 0x4578
};
struct Object_144477420_2
{
    void* _unk0x00[26];
};
struct Object_144477420_1
{
    char _unk0x00[0x40];
    Object_144477420_2 a40[1];
};
struct Object_144477420_3
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
};

extern char g_0000000149CB7808[];   // 0x0000000149CB7808
void sub_00000001442AECE0(void*, int, void*, ...);   // 0x00000001442AECE0
void* sub_00000001442BA5D0(void*, void*);   // 0x00000001442BA5D0
void sub_00000001442BA720(void*);   // 0x00000001442BA720

// 0x0000000144477420
void sub_0000000144477420(Object_144477420* pArg1, int nArg2)
{
    Object_144477420_3* pLocal1 = (Object_144477420_3*)(&pArg1->p4578->a40[nArg2]);
    if (!pLocal1->p08 || pLocal1->n10 < pArg1->n35C || pLocal1->n14 < pArg1->n364)
    {
        sub_00000001442BA720(pLocal1->p08);
        do
        {
            pLocal1->p08 = sub_00000001442BA5D0((void*)(long long)(pArg1->n35C * pArg1->n364), (void*)12);
            if (!pLocal1->p08)
            {
                sub_00000001442AECE0(&pArg1->n00, 2, g_0000000149CB7808);
            }
        } while (false);
        pLocal1->n10 = pArg1->n35C;
        pLocal1->n14 = pArg1->n364;
    }
}

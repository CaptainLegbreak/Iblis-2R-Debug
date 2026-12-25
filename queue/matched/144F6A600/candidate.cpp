// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144F6A600;
struct Object_144F6A600_1;
struct Object_144F6A600_2;
struct Object_144F6A600_3;
struct Object_144F6A600_4;
struct Object_144F6A600_5;
struct Object_144F6A600_6;
struct Object_144F6A600_7;
struct Object_144F6A600_8;
struct Object_144F6A600
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    char _unk0x20[0x20];
    void* p40;                          // 0x40
    char _unk0x48[0x20];
    unsigned long long n68;             // 0x68
    void* p70;                          // 0x70
    void* p78;                          // 0x78
};
struct Object_144F6A600_1
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned char n10;                  // 0x10
};
struct Object_144F6A600_2
{
    unsigned char n00;                  // 0x00
};
struct Object_144F6A600_3
{
    void* p00;                          // 0x00
    Object_144F6A600_6* p08;            // 0x08
    void* p10;                          // 0x10
    Object_144F6A600_7* p18;            // 0x18
};
struct Object_144F6A600_4
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_144F6A600_5
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_144F6A600_6
{
    unsigned char n00;                  // 0x00
};
struct Object_144F6A600_7
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_144F6A600_8
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    char _unk0x02[0x2];
    unsigned char n04;                  // 0x04
};

extern "C" void* memcpy(void*, const void*, unsigned long long);
void* sub_0000000144F69D80(unsigned long long);   // 0x0000000144F69D80
void sub_0000000144F6E830(void*);   // 0x0000000144F6E830
void sljit_unaligned_store_s32(void*, int);   // 0x0000000144F6EB80
void* sub_0000000144F6EBB0(void*, void*);   // 0x0000000144F6EBB0
void* sub_0000000144F6ED30(void*, void*, int);   // 0x0000000144F6ED30
void* sub_0000000144F6EF00(void*, void*, void*, int, void*);   // 0x0000000144F6EF00

// 0x0000000144F6A600
void* sub_0000000144F6A600(Object_144F6A600* pArg1)
{
    do
    {
        if (pArg1->n00)
        {
            return 0;
        }
    } while (false);
    sub_0000000144F6E830(pArg1);
    void* pLocal1 = sub_0000000144F69D80(pArg1->n68);
    do
    {
        if (!pLocal1)
        {
            pArg1->n00 = 3;
            return 0;
        }
    } while (false);
    Object_144F6A600_1* pLocal2 = (Object_144F6A600_1*)pArg1->p40;
    void* pLocal3 = pLocal1;
    Object_144F6A600_4* pLocal4 = (Object_144F6A600_4*)pArg1->p08;
    Object_144F6A600_3* pLocal5 = (Object_144F6A600_3*)pArg1->p10;
    Object_144F6A600_5* pLocal6 = (Object_144F6A600_5*)pArg1->p18;
    unsigned long long nLocal7 = 0;
    do
    {
        unsigned long long nLocal8 = (unsigned long long)(&pLocal2->n10);
        void* pLocal9 = (void*)(nLocal8 + pLocal2->n08);
        do
        {
            unsigned char nLocal10 = ((Object_144F6A600_2*)nLocal8)->n00;
            ++nLocal8;
            if (nLocal10 > 0)
            {
                memcpy(pLocal3, (const void*)nLocal8, (unsigned long long)(unsigned int)nLocal10);
                pLocal3 = &((char*)pLocal3)[nLocal10];
                nLocal8 += (unsigned long long)(unsigned int)nLocal10;
                continue;
            }
            if (((Object_144F6A600_2*)nLocal8)->n00 >= 2)
            {
                pLocal5->p08 = (Object_144F6A600_6*)pLocal3;
                if (!((long long)pLocal5->p10 & 0x1000))
                {
                    pLocal3 = sub_0000000144F6EF00(pLocal5, pLocal3, pLocal1, ((Object_144F6A600_2*)nLocal8)->n00 - 2, (void*)nLocal7);
                }
                else
                {
                    pLocal3 = sub_0000000144F6ED30(pLocal5, pLocal3, ((Object_144F6A600_2*)nLocal8)->n00 - 2);
                }
                pLocal5 = (Object_144F6A600_3*)pLocal5->p00;
            }
            else
            {
                if (!((Object_144F6A600_2*)nLocal8)->n00)
                {
                    pLocal4->p08 = (char*)pLocal3 + nLocal7;
                    pLocal4->p10 = (void*)((char*)pLocal3 - (char*)pLocal1);
                    pLocal4 = (Object_144F6A600_4*)pLocal4->p00;
                }
                else
                {
                    pLocal6->p08 = (char*)pLocal3 - 8;
                    pLocal6 = (Object_144F6A600_5*)pLocal6->p00;
                }
            }
            ++nLocal8;
        } while ((void*)nLocal8 < pLocal9);
        do
        {
        } while (false);
        pLocal2 = (Object_144F6A600_1*)pLocal2->p00;
    } while (pLocal2);
    do
    {
    } while (false);
    do
    {
    } while (false);
    do
    {
    } while (false);
    pLocal5 = (Object_144F6A600_3*)pArg1->p10;
    while (pLocal5)
    {
        Object_144F6A600_8* pLocal11 = (Object_144F6A600_8*)((char*)pLocal5->p08 + nLocal7);
        if ((long long)pLocal5->p10 & 4)
        {
            do
            {
            } while (false);
            pLocal5->p08->n00 = (unsigned char)(long long)((char*)pLocal5->p18->p08 - (char*)(&pLocal11->n01));
        }
        else
        {
            if ((long long)pLocal5->p10 & 8)
            {
                if ((long long)pLocal5->p10 & 1)
                {
                    do
                    {
                    } while (false);
                    sljit_unaligned_store_s32(pLocal5->p08, (int)(long long)((char*)pLocal5->p18->p08 - (char*)(&pLocal11->n04)));
                }
                else
                {
                    do
                    {
                    } while (false);
                    sljit_unaligned_store_s32(pLocal5->p08, (int)(long long)((char*)pLocal5->p18 - (char*)(&pLocal11->n04)));
                }
            }
            else
            {
                if ((long long)pLocal5->p10 & 16)
                {
                    sub_0000000144F6EBB0(pLocal5->p08, pLocal5->p18->p08);
                }
            }
        }
        pLocal5 = (Object_144F6A600_3*)pLocal5->p00;
    }
    do
    {
    } while (false);
    pArg1->n00 = 1;
    pArg1->p70 = (void*)nLocal7;
    pArg1->p78 = (void*)((char*)pLocal3 - (char*)pLocal1);
    return (char*)pLocal1 + nLocal7;
}

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442AECE0;
struct Object_1442BA510_1;
struct Object_1442BE430;
struct Object_1442BE780;
struct Object_1442BE780_1;
struct Object_1442BE780
{
    char _unk0x00[0x12C0];
    unsigned char n12C0;                // 0x12C0
    char _unk0x12C1[0x249F];
    int n3760;                          // 0x3760
    char _unk0x3764[0x20];
    int n3784;                          // 0x3784
    void* p3788;                        // 0x3788
    void* p3790;                        // 0x3790
    void* p3798;                        // 0x3798
    void* p37A0;                        // 0x37A0
    void* p37A8;                        // 0x37A8
    void* p37B0;                        // 0x37B0
    void* p37B8;                        // 0x37B8
};
struct Object_1442BE780_1
{
    char _unk0x00[0xBB4];
    int nBB4;                           // 0xBB4
};

extern char g_0000000149CA9E00[];   // 0x0000000149CA9E00
extern char g_0000000149CA9E30[];   // 0x0000000149CA9E30
extern char g_0000000149CA9E58[];   // 0x0000000149CA9E58
extern char g_0000000149CA9E88[];   // 0x0000000149CA9E88
extern char g_0000000149CA9EB0[];   // 0x0000000149CA9EB0
extern char g_0000000149CA9EE0[];   // 0x0000000149CA9EE0
extern char g_0000000149CA9F08[];   // 0x0000000149CA9F08
extern char g_0000000149CA9F38[];   // 0x0000000149CA9F38
extern char g_0000000149CA9F60[];   // 0x0000000149CA9F60
extern char g_0000000149CA9F88[];   // 0x0000000149CA9F88
extern char g_0000000149CA9FB0[];   // 0x0000000149CA9FB0
extern char g_0000000149CA9FD8[];   // 0x0000000149CA9FD8
extern char g_0000000149CAA000[];   // 0x0000000149CAA000
void sub_00000001442AECE0(Object_1442AECE0*, int, void*, ...);   // 0x00000001442AECE0
void* sub_00000001442BA510(long long, Object_1442BA510_1*);   // 0x00000001442BA510
void* sub_00000001442BA5D0(void*, void*);   // 0x00000001442BA5D0
void sub_00000001442BE430(Object_1442BE430*, int);   // 0x00000001442BE430

// 0x00000001442BE780
void sub_00000001442BE780(Object_1442BE780* pArg1, int nArg2, int nArg3)
{
    Object_1442BE780_1* pLocal1 = (Object_1442BE780_1*)(&pArg1->n12C0);
    if (*(volatile int*)&pArg1->n3760)
    {
        sub_00000001442BE430((Object_1442BE430*)pArg1, nArg3);
        if (nArg2 & 15)
        {
            nArg2 += 16 - (nArg2 & 15);
        }
        if (nArg2 < 640)
        {
            pArg1->n3784 = 1;
        }
        else
        {
            if (nArg2 <= 0x500)
            {
                pArg1->n3784 = 8;
            }
            else
            {
                if (nArg2 <= 0xA00)
                {
                    pArg1->n3784 = 16;
                }
                else
                {
                    pArg1->n3784 = 32;
                }
            }
        }
        int nLocal2 = nArg2 >> 1;
        do
        {
            pArg1->p3788 = sub_00000001442BA5D0((void*)4, (void*)(long long)pLocal1->nBB4);
            if (!pArg1->p3788)
            {
                sub_00000001442AECE0((Object_1442AECE0*)(&pArg1->n12C0), 2, g_0000000149CA9E00);
            }
        } while (false);
        do
        {
            pArg1->p3790 = sub_00000001442BA5D0((void*)8, (void*)(long long)pLocal1->nBB4);
            if (!pArg1->p3790)
            {
                sub_00000001442AECE0((Object_1442AECE0*)(&pArg1->n12C0), 2, g_0000000149CA9E30);
            }
        } while (false);
        int nLocal3 = 0;
        for (; nLocal3 < pLocal1->nBB4; ++nLocal3)
        {
            do
            {
                ((long long*)pArg1->p3790)[nLocal3] = (long long)sub_00000001442BA510(16, (Object_1442BA510_1*)(long long)(nArg2 + 64));
                if (!((long long*)pArg1->p3790)[nLocal3])
                {
                    sub_00000001442AECE0((Object_1442AECE0*)(&pArg1->n12C0), 2, g_0000000149CA9E58);
                }
            } while (false);
        }
        do
        {
            pArg1->p3798 = sub_00000001442BA5D0((void*)8, (void*)(long long)pLocal1->nBB4);
            if (!pArg1->p3798)
            {
                sub_00000001442AECE0((Object_1442AECE0*)(&pArg1->n12C0), 2, g_0000000149CA9E88);
            }
        } while (false);
        nLocal3 = 0;
        for (; nLocal3 < pLocal1->nBB4; ++nLocal3)
        {
            do
            {
                ((long long*)pArg1->p3798)[nLocal3] = (long long)sub_00000001442BA510(16, (Object_1442BA510_1*)(long long)(nLocal2 + 32));
                if (!((long long*)pArg1->p3798)[nLocal3])
                {
                    sub_00000001442AECE0((Object_1442AECE0*)(&pArg1->n12C0), 2, g_0000000149CA9EB0);
                }
            } while (false);
        }
        do
        {
            pArg1->p37A0 = sub_00000001442BA5D0((void*)8, (void*)(long long)pLocal1->nBB4);
            if (!pArg1->p37A0)
            {
                sub_00000001442AECE0((Object_1442AECE0*)(&pArg1->n12C0), 2, g_0000000149CA9EE0);
            }
        } while (false);
        nLocal3 = 0;
        for (; nLocal3 < pLocal1->nBB4; ++nLocal3)
        {
            do
            {
                ((long long*)pArg1->p37A0)[nLocal3] = (long long)sub_00000001442BA510(16, (Object_1442BA510_1*)(long long)(nLocal2 + 32));
                if (!((long long*)pArg1->p37A0)[nLocal3])
                {
                    sub_00000001442AECE0((Object_1442AECE0*)(&pArg1->n12C0), 2, g_0000000149CA9F08);
                }
            } while (false);
        }
        do
        {
            pArg1->p37A8 = sub_00000001442BA5D0((void*)8, (void*)(long long)pLocal1->nBB4);
            if (!pArg1->p37A8)
            {
                sub_00000001442AECE0((Object_1442AECE0*)(&pArg1->n12C0), 2, g_0000000149CA9F38);
            }
        } while (false);
        nLocal3 = 0;
        for (; nLocal3 < pLocal1->nBB4; ++nLocal3)
        {
            do
            {
                ((long long*)pArg1->p37A8)[nLocal3] = (long long)sub_00000001442BA5D0((void*)16, (void*)1);
                if (!((long long*)pArg1->p37A8)[nLocal3])
                {
                    sub_00000001442AECE0((Object_1442AECE0*)(&pArg1->n12C0), 2, g_0000000149CA9F60);
                }
            } while (false);
        }
        do
        {
            pArg1->p37B0 = sub_00000001442BA5D0((void*)8, (void*)(long long)pLocal1->nBB4);
            if (!pArg1->p37B0)
            {
                sub_00000001442AECE0((Object_1442AECE0*)(&pArg1->n12C0), 2, g_0000000149CA9F88);
            }
        } while (false);
        nLocal3 = 0;
        for (; nLocal3 < pLocal1->nBB4; ++nLocal3)
        {
            do
            {
                ((long long*)pArg1->p37B0)[nLocal3] = (long long)sub_00000001442BA5D0((void*)8, (void*)1);
                if (!((long long*)pArg1->p37B0)[nLocal3])
                {
                    sub_00000001442AECE0((Object_1442AECE0*)(&pArg1->n12C0), 2, g_0000000149CA9FB0);
                }
            } while (false);
        }
        do
        {
            pArg1->p37B8 = sub_00000001442BA5D0((void*)8, (void*)(long long)pLocal1->nBB4);
            if (!pArg1->p37B8)
            {
                sub_00000001442AECE0((Object_1442AECE0*)(&pArg1->n12C0), 2, g_0000000149CA9FD8);
            }
        } while (false);
        nLocal3 = 0;
        for (; nLocal3 < pLocal1->nBB4; ++nLocal3)
        {
            do
            {
                ((long long*)pArg1->p37B8)[nLocal3] = (long long)sub_00000001442BA5D0((void*)8, (void*)1);
                if (!((long long*)pArg1->p37B8)[nLocal3])
                {
                    sub_00000001442AECE0((Object_1442AECE0*)(&pArg1->n12C0), 2, g_0000000149CAA000);
                }
            } while (false);
        }
    }
}

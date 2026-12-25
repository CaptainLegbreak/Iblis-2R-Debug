// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1403E4770;
struct Object_144F0C090;
struct Object_144F0C090
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x27];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x10F];
    unsigned char n148;                     // 0x148
    char _unk0x149[0x37];
    unsigned char n180;                     // 0x180
    char _unk0x181[0x1F];
    unsigned char n1A0;                     // 0x1A0
    char _unk0x1A1[0x17];
    unsigned long long n1B8;                // 0x1B8
    unsigned char n1C0;                     // 0x1C0
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_000000014935BDC0[];   // 0x000000014935BDC0
void* sub_0000000140335370(void*);   // 0x0000000140335370
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140347B60(void*);   // 0x0000000140347B60
void* sub_0000000140348280(void*);   // 0x0000000140348280
void* sub_00000001403840C0(void*, void*, void*, void*);   // 0x00000001403840C0
void* sub_00000001403E4770(Object_1403E4770*, void*, void*);   // 0x00000001403E4770
void sub_00000001403E5490(void*, void*);   // 0x00000001403E5490
void* sub_00000001415A5560(void*, void*);   // 0x00000001415A5560
bool sub_0000000142F63A00(void*);   // 0x0000000142F63A00
void* sub_0000000143CD3730(void*, void*);   // 0x0000000143CD3730
void* sub_0000000144B24450(void*);   // 0x0000000144B24450
void sub_0000000144F0B880(void*, unsigned char, void*, void*);   // 0x0000000144F0B880
bool sub_0000000144F0B930(void*);   // 0x0000000144F0B930
int sub_0000000144F0D640(void*, void*, void*);   // 0x0000000144F0D640
int sub_0000000144F0D710(void*, void*, void*);   // 0x0000000144F0D710
bool sub_0000000144F0F810(void*);   // 0x0000000144F0F810
void* sub_0000000144F100A0(void*);   // 0x0000000144F100A0
int sub_0000000144F10110(void*);   // 0x0000000144F10110
bool sub_0000000144F10130(void*, void*, void*);   // 0x0000000144F10130

// 0x0000000144F0C090
int sub_0000000144F0C090(Object_144F0C090* pArg1, unsigned char* pArg2)
{
    unsigned long long nLocal1 = (unsigned long long)sub_0000000144F100A0(&pArg1->n148);
    if (nLocal1 > 0x200000)
        return 3;
    void* pLocal2 = *(void**)sub_0000000143CD3730(g_000000014935BDC0, &nLocal1);
    if (sub_0000000140348280(&pArg1->n1A0) != pLocal2)
    {
        void* pLocal3 = &pArg1->n1A0;
        sub_00000001403E5490(pLocal3, pLocal2);
    }
    unsigned long long nLocal4 = nLocal1 - pArg1->n1B8;
    if (nLocal4 > 0)
    {
        void* pLocal5 = &pArg1->n10;
        int nLocal6 = sub_0000000144F0D640(pLocal5, (void*)((long long)sub_0000000140347B60(&pArg1->n1A0) + pArg1->n1B8), (void*)nLocal4);
        if (nLocal6 > 0)
        {
            pArg1->n1B8 = (long long)nLocal6 + pArg1->n1B8;
            *pArg2 = 0;
        }
    }
    if (pArg1->n1B8 >= nLocal1)
    {
        int nLocal7 = sub_0000000144F10110(&pArg1->n148);
        void* pLocal8 = &pArg1->n148;
        unsigned long long nLocal9 = pArg1->n1B8;
        void* pLocal10 = sub_0000000140347B60(&pArg1->n1A0);
        bool bLocal11 = sub_0000000144F10130(pLocal8, pLocal10, (void*)nLocal9);
        if (!bLocal11)
            return 3;
        if (nLocal7 == 2)
        {
            unsigned long long nLocal12 = nLocal1;
            void* pLocal13 = sub_0000000140347B60(&pArg1->n1A0);
            bool bLocal14 = sub_0000000144F0F810(&pArg1->n148);
            sub_0000000144F0B880(pArg1, bLocal14, pLocal13, (void*)nLocal12);
        }
        else if (nLocal7 == 0)
        {
            int nLocal15;
            if ((nLocal15 = sub_0000000144F10110(&pArg1->n148)) == 0)
                sub_0000000144F0B880(pArg1, sub_0000000144F0F810(&pArg1->n148), nullptr, nullptr);
        }
        else if (nLocal7 == 3)
        {
            unsigned char nLocal16;
            void* pLocal17 = sub_0000000140335370(&nLocal16);
            unsigned long long nLocal18 = nLocal1;
            void* pLocal19 = sub_0000000140347B60(&pArg1->n1A0);
            Buffer tLocal20;
            sub_00000001403840C0(&tLocal20, pLocal19, (void*)nLocal18, pLocal17);
            void* pLocal21 = &pArg1->n180;
            sub_00000001415A5560(pLocal21, &tLocal20);
            FreeBuffer(tLocal20);
        }
        pArg1->n1B8 = 0;
        *pArg2 = 0;
    }
    if (sub_0000000144F0B930(pArg1))
        return 4;
    if (!sub_0000000142F63A00(&pArg1->n1C0))
    {
        void* pLocal22 = &pArg1->n38;
        void* pLocal23 = sub_0000000140348280(&pArg1->n1C0);
        void* pLocal24 = sub_0000000140347B60(&pArg1->n1C0);
        int nLocal25 = sub_0000000144F0D710(pLocal22, pLocal24, pLocal23);
        if (nLocal25 > 0)
        {
            Object_1403E4770* pLocal26 = (Object_1403E4770*)(&pArg1->n1C0);
            long long nLocal27 = (long long)sub_0000000144B24450(&pArg1->n1C0) + (long long)nLocal25;
            void* pLocal28 = sub_0000000144B24450(&pArg1->n1C0);
            sub_00000001403E4770(pLocal26, pLocal28, (void*)nLocal27);
            *pArg2 = 0;
        }
    }
    return 0;
}

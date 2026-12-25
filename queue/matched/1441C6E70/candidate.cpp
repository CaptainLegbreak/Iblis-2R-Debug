// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1441CF2B0_1;
struct Object_1441CF3A0;
struct Object_1441C6E70;
struct Object_1441C6E70_1;
struct Object_1441C6E70_2;
struct Object_1441C6E70_3;
struct Object_1441C6E70_4;
struct Object_1441C6E70_5;
struct Object_1441C6E70_6;
struct Object_1441C6E70_7;
struct Bits32_0_1 { unsigned int b : 1; };
struct Bits32_1_1 { unsigned int : 1; unsigned int b : 1; };
struct Object_1441C6E70
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x77];
    void* p78;                          // 0x78
};
struct Object_1441C6E70_1
{
    Object_1441C6E70_3* p00;            // 0x00
    Object_1441C6E70* p08;              // 0x08
};
struct Object_1441C6E70_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x87];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x7];
    int n90;                            // 0x90
    unsigned int n94;                   // 0x94
    void* p98;                          // 0x98
};
struct Object_1441C6E70_3
{
    int n00;                            // 0x00
};
struct Object_1441C6E70_4
{
    long long _unk0x00[5];
};
struct Object_1441C6E70_5
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    char _unk0x0A[0xE];
    int n18;                            // 0x18
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0x3];
    void* p20;                          // 0x20
};
struct Object_1441C6E70_6
{
    long long _unk0x00[2];
};
struct Object_1441C6E70_7
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};

extern unsigned int g_0000000148A23BD4;   // 0x0000000148A23BD4
extern unsigned int g_0000000148A23BD8;   // 0x0000000148A23BD8
extern unsigned int g_0000000148A23BDC;   // 0x0000000148A23BDC
extern unsigned int g_0000000148A23BE0;   // 0x0000000148A23BE0
extern unsigned int g_0000000148A23BE4;   // 0x0000000148A23BE4
extern unsigned int g_0000000148A23BE8;   // 0x0000000148A23BE8
extern unsigned int g_0000000148A23BEC;   // 0x0000000148A23BEC
extern unsigned int g_0000000148A23BF0;   // 0x0000000148A23BF0
extern unsigned int g_0000000148A23BF4;   // 0x0000000148A23BF4
extern unsigned int g_0000000148A23BF8;   // 0x0000000148A23BF8
extern unsigned int g_0000000148A23BFC;   // 0x0000000148A23BFC
extern unsigned int g_0000000148A23C00;   // 0x0000000148A23C00
extern unsigned int g_0000000148A23C04;   // 0x0000000148A23C04
extern unsigned int g_0000000148A23C08;   // 0x0000000148A23C08
extern unsigned int g_0000000148A23C0C;   // 0x0000000148A23C0C
extern "C" void* memset(void*, int, unsigned long long);
void* sub_00000001441C3CA0(void*, void*);   // 0x00000001441C3CA0
int sub_00000001441CECB0(void*, void*, unsigned int);   // 0x00000001441CECB0
int sub_00000001441CF0E0(void*, long long*, unsigned int);   // 0x00000001441CF0E0
int sub_00000001441CF1B0(Object_1441CF2B0_1*, unsigned int);   // 0x00000001441CF1B0
int sub_00000001441CF3A0(Object_1441CF3A0*, unsigned long long, unsigned int);   // 0x00000001441CF3A0

// 0x00000001441C6E70
int sub_00000001441C6E70(Object_1441C6E70_1* pArg1, Object_1441C6E70_2* pArg2)
{
    memset(pArg2, 0, 160);
    if (!sub_00000001441CF3A0((Object_1441CF3A0*)pArg1->p08->p78, (unsigned long long)(&pArg2->n00), g_0000000148A23BFC / 8))
    {
        return 0;
    }
    if (!sub_00000001441CF0E0((void*)(*(long long*)((char*)(&pArg1->p08->n00) + 120)), (long long*)(&pArg2->n88), g_0000000148A23C00))
    {
        return 0;
    }
    unsigned int nLocal1;
    if (!sub_00000001441CECB0(pArg1->p08->p78, &nLocal1, g_0000000148A23C04))
    {
        return 0;
    }
    pArg2->n90 = nLocal1 != 0;
    if (!sub_00000001441CF1B0((Object_1441CF2B0_1*)pArg1->p08->p78, g_0000000148A23C08))
    {
        return 0;
    }
    if (!sub_00000001441CECB0(pArg1->p08->p78, &nLocal1, g_0000000148A23C0C))
    {
        return 0;
    }
    pArg2->n94 = nLocal1;
    if (pArg2->n94 > 0)
    {
        void* pLocal2 = sub_00000001441C3CA0((void*)(unsigned long long)pArg2->n94, (void*)40);
        pArg2->p98 = pLocal2;
        if (!pLocal2)
        {
            pArg1->p00->n00 = 8;
            return 0;
        }
        unsigned int nLocal3 = 0;
        for (; nLocal3 < pArg2->n94; ++nLocal3)
        {
            Object_1441C6E70_5* pLocal4 = (Object_1441C6E70_5*)((Object_1441C6E70_4*)pArg2->p98 + nLocal3);
            if (!sub_00000001441CF0E0((void*)(*(long long*)((char*)(&pArg1->p08->n00) + 120)), (long long*)(&pLocal4->n00), g_0000000148A23BE0))
            {
                return 0;
            }
            if (!sub_00000001441CECB0(pArg1->p08->p78, &nLocal1, g_0000000148A23BE4))
            {
                return 0;
            }
            pLocal4->n08 = *(unsigned char*)((char*)&nLocal1 + 0);
            if (!sub_00000001441CF3A0((Object_1441CF3A0*)pArg1->p08->p78, (unsigned long long)(&pLocal4->n09), g_0000000148A23BE8 / 8))
            {
                return 0;
            }
            if (!sub_00000001441CECB0(pArg1->p08->p78, &nLocal1, g_0000000148A23BEC))
            {
                return 0;
            }
            ((Bits32_0_1*)&pLocal4->n18)->b = nLocal1;
            if (!sub_00000001441CECB0(pArg1->p08->p78, &nLocal1, g_0000000148A23BF0))
            {
                return 0;
            }
            ((Bits32_1_1*)&pLocal4->n18)->b = nLocal1;
            if (!sub_00000001441CF1B0((Object_1441CF2B0_1*)pArg1->p08->p78, g_0000000148A23BF4))
            {
                return 0;
            }
            if (!sub_00000001441CECB0(pArg1->p08->p78, &nLocal1, g_0000000148A23BF8))
            {
                return 0;
            }
            pLocal4->n1C = *(unsigned char*)((char*)&nLocal1 + 0);
            if (pLocal4->n1C > 0)
            {
                void* pLocal5 = sub_00000001441C3CA0((void*)(unsigned long long)(unsigned int)pLocal4->n1C, (void*)16);
                pLocal4->p20 = pLocal5;
                if (!pLocal5)
                {
                    pArg1->p00->n00 = 8;
                    return 0;
                }
                unsigned int nLocal6 = 0;
                for (; nLocal6 < (unsigned int)pLocal4->n1C; ++nLocal6)
                {
                    Object_1441C6E70_7* pLocal7 = (Object_1441C6E70_7*)((Object_1441C6E70_6*)pLocal4->p20 + nLocal6);
                    if (!sub_00000001441CF0E0((void*)(*(long long*)((char*)(&pArg1->p08->n00) + 120)), (long long*)(&pLocal7->n00), g_0000000148A23BD4))
                    {
                        return 0;
                    }
                    if (!sub_00000001441CECB0(pArg1->p08->p78, &nLocal1, g_0000000148A23BD8))
                    {
                        return 0;
                    }
                    pLocal7->n08 = *(unsigned char*)((char*)&nLocal1 + 0);
                    if (!sub_00000001441CF1B0((Object_1441CF2B0_1*)pArg1->p08->p78, g_0000000148A23BDC))
                    {
                        return 0;
                    }
                }
            }
        }
    }
    return 1;
}

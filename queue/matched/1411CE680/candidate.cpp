// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411CE680;
struct Object_1411CE680_1;
struct Object_1411CE680_1
{
    char _unk0x00[0x1];
    unsigned char an01[1];                  // 0x01
};
struct Object_1411CE680
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_00000001411D6060(void*);   // 0x00000001411D6060
void sub_000000014121F930(void*, void*, void*);   // 0x000000014121F930
void* sub_0000000141245230(void*);   // 0x0000000141245230
void* sub_00000001413B0E90(void*, void*);   // 0x00000001413B0E90
void sub_00000001413B2D70(void*, void*, void*, void*);   // 0x00000001413B2D70
void sub_00000001413B5430(void*, void*, void*);   // 0x00000001413B5430
void* sub_00000001413B7010(void*);   // 0x00000001413B7010
void* sub_00000001413C1820(void*, void*, void*, void*);   // 0x00000001413C1820
void* sub_00000001413C2D80(void*, void*, void*, void*);   // 0x00000001413C2D80
void sub_00000001413C3E30();   // 0x00000001413C3E30
void* sub_00000001413CEF40(void*, void*);   // 0x00000001413CEF40
void sub_00000001413E0500(void*, void*, void*);   // 0x00000001413E0500
void* sub_00000001413EE120(void*);   // 0x00000001413EE120

// 0x00000001411CE680
void* sub_00000001411CE680(Object_1411CE680* pArg1, long long nArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001413B7010(pArg1);
    Object_1411CE680* pLocal2 = pArg1;
    long long* pLocal3 = (long long*)(&pLocal2->n08);
    long long* pLocal4 = (long long*)(&pLocal2->n10);
    long long nLocal5 = nArg2 - *pLocal3;
    long long nLocal6 = *pLocal4 - *pLocal3;
    if (nLocal6 == (long long)sub_00000001413EE120(pArg1))
        sub_00000001413C3E30();
    void* pLocal7 = (void*)(nLocal6 + 1);
    void* pLocal8 = sub_00000001413B0E90(pArg1, pLocal7);
    Object_1411CE680_1* pLocal9 = (Object_1411CE680_1*)sub_00000001413CEF40(pLocal1, pLocal8);
    Object_1411CE680_1* pLocal10 = (Object_1411CE680_1*)(&pLocal9->an01[nLocal5]);
    Object_1411CE680_1* pLocal11 = pLocal10;
    if (0 != 1)
    {
        void* pLocal12 = sub_0000000141245230(pArg3);
        void* pLocal13 = sub_00000001411D6060((void*)((long long)pLocal9 + nLocal5));
        sub_000000014121F930(pLocal1, pLocal13, pLocal12);
        pLocal11 = (Object_1411CE680_1*)((long long)pLocal9 + nLocal5);
        if (nArg2 == *pLocal4)
            sub_00000001413C2D80(pArg1, (void*)*pLocal3, (void*)*pLocal4, pLocal9);
        else
        {
            sub_00000001413C1820(pArg1, (void*)*pLocal3, (void*)nArg2, pLocal9);
            pLocal11 = pLocal9;
            sub_00000001413C1820(pArg1, (void*)nArg2, (void*)*pLocal4, &pLocal9->an01[nLocal5]);
        }
    }
    else if (0)
    {
        sub_00000001413B5430(pArg1, pLocal11, pLocal10);
        sub_00000001413E0500(pLocal1, pLocal9, pLocal8);
    }
    sub_00000001413B2D70(pArg1, pLocal9, pLocal7, pLocal8);
    return (void*)((long long)pLocal9 + nLocal5);
}

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431E9FF0;
struct Object_1431E9FF0_1;
struct Object_1431E9FF0_2;
struct Object_1431E9FF0_3;
struct Object_1431E9FF0_4;
struct Object_1431E9FF0_5;
struct Object_1431E9FF0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x1F];
    int n28;                            // 0x28
    unsigned int n2C;                   // 0x2C
};
struct Object_1431E9FF0_1
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
};
struct Object_1431E9FF0_2
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
};
struct Object_1431E9FF0_3
{
    void* p00;                          // 0x00
    unsigned int n08;                   // 0x08
    int _unk0x0C;
    void* p10;                          // 0x10
};
struct Object_1431E9FF0_4
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
};
struct Object_1431E9FF0_5
{
    void* p00;                          // 0x00
};

void* sub_0000000142CA2320(unsigned short*, float);   // 0x0000000142CA2320
void sub_00000001431F1D80(void*);   // 0x00000001431F1D80
float sub_00000001431F2550(unsigned short*);   // 0x00000001431F2550
void* sub_00000001431F25B0(void*);   // 0x00000001431F25B0
void* sub_00000001431F25F0(void*);   // 0x00000001431F25F0
void* sub_00000001431F5A20(void*);   // 0x00000001431F5A20
void* sub_00000001431F7660(void*);   // 0x00000001431F7660

struct Fld_2 { char pad[2]; char f; };
struct Fld_4 { char pad[4]; char f; };
struct Fld_6 { char pad[6]; char f; };
struct Fld_18 { char pad[18]; char f; };
struct Fld_20 { char pad[20]; char f; };
struct Fld_22 { char pad[22]; char f; };

// 0x00000001431E9FF0
void sub_00000001431E9FF0(void* pArg1, int nArg2)
{
    unsigned int nLocal3 = (unsigned int)((unsigned long long)(sub_00000001431F7660(sub_00000001431F25F0(&((Object_1431E9FF0*)sub_00000001431F25B0(pArg1))->n08))) / (unsigned long long)((void*)(unsigned long long)((Object_1431E9FF0*)sub_00000001431F25B0(pArg1))->n2C));
    unsigned int nLocal4 = 0;
    for (; nLocal4 < ((Object_1431E9FF0*)sub_00000001431F25B0(pArg1))->n2C; ++nLocal4)
    {
        unsigned int nLocal5 = nLocal3 - nArg2 * ((Object_1431E9FF0*)sub_00000001431F25B0(pArg1))->n28;
        for (; nLocal5 < nLocal3; ++nLocal5)
        {
            Object_1431E9FF0_1* pLocal6 = (Object_1431E9FF0_1*)sub_00000001431F25B0(pArg1);
            int nLocal7 = nLocal3 / (unsigned int)pLocal6->n28;
            Object_1431E9FF0_2* pLocal8 = (Object_1431E9FF0_2*)sub_00000001431F25B0(pArg1);
            int nLocal9 = nLocal5 / (unsigned int)pLocal8->n28;
            float fLocal10 = (float)(unsigned int)(nLocal7 - nLocal9) / (float)(unsigned int)(nArg2 + 1);
            Object_1431E9FF0_3 tLocal11;
            tLocal11.n08 = nLocal4 * nLocal3 + nLocal5;
            tLocal11.p00 = (void*)((long long*)sub_00000001431F5A20(sub_00000001431F25F0(&((Object_1431E9FF0*)sub_00000001431F25B0(pArg1))->n08)))[tLocal11.n08];
            void* pLocal12 = sub_00000001431F5A20(sub_00000001431F25F0(&((Object_1431E9FF0*)sub_00000001431F25B0(pArg1))->n08));
            int nLocal13 = nLocal4 * nLocal3;
            Object_1431E9FF0_4* pLocal14 = (Object_1431E9FF0_4*)sub_00000001431F25B0(pArg1);
            unsigned long long nLocal15 = (unsigned long long)(nLocal13 + nLocal5 % (unsigned int)pLocal14->n28) << 3;
            tLocal11.p10 = ((Object_1431E9FF0_5*)((char*)pLocal12 + nLocal15))->p00;
            float fLocal16 = sub_00000001431F2550((unsigned short*)(&tLocal11.p10)) * (1.0f - fLocal10);
            sub_0000000142CA2320((unsigned short*)(&tLocal11), fLocal16 + sub_00000001431F2550((unsigned short*)(&tLocal11)) * fLocal10);
            float fLocal17 = sub_00000001431F2550((unsigned short*)((void*)&((Fld_18*)&tLocal11)->f)) * (1.0f - fLocal10);
            sub_0000000142CA2320((unsigned short*)((void*)&((Fld_2*)&tLocal11)->f), fLocal17 + sub_00000001431F2550((unsigned short*)((void*)&((Fld_2*)&tLocal11)->f)) * fLocal10);
            float fLocal18 = sub_00000001431F2550((unsigned short*)((void*)&((Fld_20*)&tLocal11)->f)) * (1.0f - fLocal10);
            sub_0000000142CA2320((unsigned short*)((void*)&((Fld_4*)&tLocal11)->f), fLocal18 + sub_00000001431F2550((unsigned short*)((void*)&((Fld_4*)&tLocal11)->f)) * fLocal10);
            float fLocal19 = sub_00000001431F2550((unsigned short*)((void*)&((Fld_22*)&tLocal11)->f)) * (1.0f - fLocal10);
            sub_0000000142CA2320((unsigned short*)((void*)&((Fld_6*)&tLocal11)->f), fLocal19 + sub_00000001431F2550((unsigned short*)((void*)&((Fld_6*)&tLocal11)->f)) * fLocal10);
            void* pLocal20 = tLocal11.p00;
            ((long long*)sub_00000001431F5A20(sub_00000001431F25F0(&((Object_1431E9FF0*)sub_00000001431F25B0(pArg1))->n08)))[tLocal11.n08] = (long long)pLocal20;
        }
    }
    sub_00000001431F1D80(pArg1);
}

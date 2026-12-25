// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140513CE0;
struct Object_140513CE0_1;
struct Object_140513CE0_2;
struct Object_140513CE0_3;
struct Object_140736A30_2;
struct Object_140513CE0_3
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_140513CE0_2
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_140513CE0_1
{
    char _unk0x00[0x20];
    long long n20;                          // 0x20
    long long n28;                          // 0x28
    float f30;                              // 0x30
    float f34;                              // 0x34
    char _unk0x38[0x38];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x2F];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x5F];
    unsigned char n100;                     // 0x100
};
struct Object_140513CE0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};

extern void* g_0000000145C20BD0;   // 0x0000000145C20BD0
bool sub_0000000140336790();   // 0x0000000140336790
int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_0000000140404390();   // 0x0000000140404390
void* sub_00000001404521E0();   // 0x00000001404521E0
void* sub_0000000140512880();   // 0x0000000140512880
void* sub_0000000140512E70(void*, void*, int);   // 0x0000000140512E70
void* sub_0000000140512F00(void*, void*, int);   // 0x0000000140512F00
bool sub_00000001405130C0(char*);   // 0x00000001405130C0
void* sub_0000000140518B70(void*, void*);   // 0x0000000140518B70
bool sub_00000001405198F0(void*, void*);   // 0x00000001405198F0
void sub_0000000140535F70(unsigned char);   // 0x0000000140535F70
void sub_0000000140736A30(Object_140736A30_2*, void*);   // 0x0000000140736A30
void sub_000000014073D450(void*, unsigned char, void*);   // 0x000000014073D450
bool sub_000000014158EA50();   // 0x000000014158EA50
bool sub_0000000141590A90(int);   // 0x0000000141590A90
int sub_0000000142A47E70(void*);   // 0x0000000142A47E70

// 0x0000000140513CE0
void sub_0000000140513CE0(int nArg1, float fArg2, float fArg3)
{
    unsigned int nLocal1 = sub_0000000140367E00();
    void* pLocal2 = sub_0000000140512880();
    Object_140513CE0 tLocal3;
    tLocal3.f00 = fArg2;
    tLocal3.f04 = fArg3;
    bool bLocal4 = sub_00000001405198F0(pLocal2, &tLocal3);
    bool bLocal5 = false;
    if (bLocal4)
        bLocal5 = !sub_0000000140404390() && sub_0000000141590A90(1);
    if (sub_0000000140336790() || bLocal5)
    {
        void* pLocal6 = sub_0000000140512880();
        void* pLocal7 = pLocal6;
        Object_140513CE0_1* pLocal8 = (Object_140513CE0_1*)sub_0000000140518B70(pLocal7, (void*)(unsigned long long)nLocal1);
        sub_0000000140535F70(0);
        switch (nArg1)
        {
        case 0:
        case 1:
            if ((nArg1 == sub_0000000142A47E70(sub_00000001404521E0()) ? 1 : 0) != 0)
            {
                Object_140513CE0_2 tLocal9;
                tLocal9.f00 = fArg2;
                tLocal9.f04 = fArg3;
                pLocal8->n20 = *(long long*)&tLocal9;
                void* pLocal10 = &pLocal8->n70;
                void* pLocal11;
                void* pLocal12 = *(void**)sub_0000000140512E70(pLocal6, &pLocal11, nLocal1);
                bool bLocal13 = sub_00000001405130C0((char*)pLocal6);
                sub_000000014073D450(pLocal10, bLocal13, pLocal12);
                Object_140736A30_2* pLocal14 = (Object_140736A30_2*)(&pLocal8->n100);
                void* pLocal15;
                if (sub_000000014158EA50())
                {
                    void* pLocal16 = g_0000000145C20BD0;
                    pLocal15 = pLocal16;
                }
                else
                {
                    void* pLocal17;
                    pLocal15 = *(void**)sub_0000000140512E70(pLocal6, &pLocal17, nLocal1);
                }
                sub_0000000140736A30(pLocal14, pLocal15);
            }
            else
            {
                Object_140513CE0_3 tLocal18;
                tLocal18.f00 = fArg2;
                tLocal18.f04 = fArg3;
                pLocal8->n28 = *(long long*)&tLocal18;
                void* pLocal19 = &pLocal8->nA0;
                void* pLocal20;
                void* pLocal21 = *(void**)sub_0000000140512F00(pLocal6, &pLocal20, nLocal1);
                bool bLocal22 = sub_00000001405130C0((char*)pLocal6);
                sub_000000014073D450(pLocal19, bLocal22, pLocal21);
            }
            break;
        case 2:
            pLocal8->f30 = fArg2;
            break;
        case 3:
            pLocal8->f34 = fArg2;
        }
    }
}

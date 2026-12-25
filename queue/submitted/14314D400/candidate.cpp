// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ModelInstance;
struct Object_14314D400;
struct Object_14314D400_1;
struct Object_14314D400_2;
struct Object_14314D400_3;
struct Object_14314D400_4;
struct Object_14314D400_5;
struct Object_14314D400_5
{
    void* _unk0x00[2];
};
struct Object_14314D400_4
{
    void* _unk0x00[2];
};
struct Object_14314D400_3
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_14314D400_2
{
    char _unk0x00[0x8];
    unsigned int n08;                       // 0x08
    unsigned char n0C;                      // 0x0C
};
struct Object_14314D400_1
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};
struct Object_14314D400
{
    int n00;                                // 0x00
    char _unk0x04[0xC4];
    unsigned char nC8;                      // 0xC8
};
struct ModelInstance
{
    bool UpdateLOD(unsigned char);   // 0x0000000142F68950
};

extern char g_0000000147E25898[];   // 0x0000000147E25898
extern void* g_000000014B045630;   // 0x000000014B045630
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000140672C60(void*, int);   // 0x0000000140672C60
void sub_0000000140679190(void*);   // 0x0000000140679190
// iblis: differs a destructor, called for a part of the object
void* sub_000000014067B010(void*);   // 0x000000014067B010
void* sub_00000001406806C0(void*);   // 0x00000001406806C0
void* sub_0000000140689B60(void*);   // 0x0000000140689B60
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
void* sub_00000001413ED410(void*, void*);   // 0x00000001413ED410
void* sub_0000000142B12F90(void*, int);   // 0x0000000142B12F90
void sub_0000000142E8AF80(void*, int, void*, void*);   // 0x0000000142E8AF80
void* sub_000000014314D2C0(void*, void*);   // 0x000000014314D2C0
void* sub_000000014314DA60(void*);   // 0x000000014314DA60
void* sub_000000014314DAC0(void*, void*);   // 0x000000014314DAC0

// 0x000000014314D400
void sub_000000014314D400(Object_14314D400_3* pArg1, int nArg2, Object_14314D400* pArg3)
{
    int nLocal1 = pArg3->n00;
    Object_14314D400_1* pLocal2 = (Object_14314D400_1*)sub_000000014314DAC0(g_000000014B045630, &nLocal1);
    if ((void*)pLocal2 != (void*)sub_000000014314DA60(g_000000014B045630))
    {
        Object_14314D400_2* pLocal3 = (Object_14314D400_2*)(&pLocal2->n04);
        void* pLocal4;
        if (pLocal3->n08 > 0 && *(unsigned int*)(pLocal4 = pArg1->p08, sub_000000014314D2C0(pLocal4, (void*)(long long)nLocal1)) >= pLocal3->n08)
            return;
        unsigned char nLocal5 = 0;
        void* pLocal6 = &pArg3->nC8;
        Object_14314D400_4 tLocal7;
        sub_00000001413ED410(pLocal6, &tLocal7);
        void* pLocal8 = sub_00000001406806C0(sub_000000014067B010(&tLocal7));
        int* pLocal9 = (int*)sub_0000000140689B60(pLocal8);
        for (int* pLocal10 = (int*)sub_000000014068AEE0(pLocal8); pLocal9 != pLocal10; ++pLocal9)
        {
            int nLocal11 = *pLocal9;
            void* pLocal12 = pArg1->p00;
            ModelInstance** pLocal13 = (ModelInstance**)sub_0000000140672C60(pLocal12, nLocal11);
            ModelInstance* pLocal14;
            if (pLocal13 && *pLocal13 && (pLocal14 = *pLocal13, pLocal14->UpdateLOD(pLocal3->n0C)))
            {
                void* pLocal15 = pArg1->p00;
                void* pLocal16 = sub_0000000142B12F90(pLocal15, nLocal11);
                if (pLocal16)
                {
                    Object_14314D400_5 tLocal17;
                    sub_000000014033A3B0(&tLocal17, g_0000000147E25898, 1);
                    sub_0000000142E8AF80(pArg1->p00, nLocal11, pLocal13, pLocal16);
                    sub_000000014033AAB0(&tLocal17);
                }
                nLocal5 = 1;
            }
        }
        if (nLocal5)
        {
            void* pLocal18 = pArg1->p08;
            int* pLocal19 = (int*)sub_000000014314D2C0(pLocal18, (void*)(long long)nLocal1);
            ++*pLocal19;
        }
        sub_0000000140679190(&tLocal7);
    }
}

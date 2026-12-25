// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140574440;
struct Object_140574440_1;
struct Object_140574440_2;
struct Object_140574440_2
{
    void* _unk0x00[2];
};
struct Object_140574440_1
{
    void** p00;                             // 0x00
    Object_140574440_1* p08;                // 0x08
    Object_140574440_1* p10;                // 0x10
    char _unk0x18[0x8];
    void* p20;                              // 0x20
};
struct Object_140574440
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    Object_140574440* p08;                  // 0x08
    Object_140574440* p10;                  // 0x10
    char _unk0x18[0x8];
    void* p20;                              // 0x20
};

bool sub_000000014056FE90(void*, void*);   // 0x000000014056FE90
void sub_0000000140570700(void*, void*, void*);   // 0x0000000140570700
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140570860(void*, void*, void*);   // 0x0000000140570860
void sub_0000000140571100(void*, void*);   // 0x0000000140571100
void* sub_0000000140571930(void*, void*);   // 0x0000000140571930
void* sub_0000000140571C40(void*, void*);   // 0x0000000140571C40
void* sub_00000001405743A0(void*, void*);   // 0x00000001405743A0
void* sub_00000001405746E0(void*, void*);   // 0x00000001405746E0

// 0x0000000140574440
void sub_0000000140574440(Object_140574440_1* pArg1, Object_140574440* pArg2)
{
    unsigned char nLocal1;
    sub_00000001405746E0(pArg2, &nLocal1);
    unsigned char nLocal2;
    sub_00000001405746E0(pArg1, &nLocal2);
    unsigned char nLocal3;
    void* pLocal4 = sub_00000001405743A0(pArg2, &nLocal3);
    unsigned char nLocal5;
    void* pLocal6 = sub_00000001405743A0(pArg1, &nLocal5);
    if (sub_000000014056FE90(pLocal6, pLocal4))
    {
        void* pLocal7;
        sub_0000000140571C40(&pLocal7, pArg2->p08);
        void* pLocal8;
        sub_0000000140571C40(&pLocal8, &pArg2->n00);
        if (0)
        {
            void* pLocal9;
            void* pLocal10 = *(void**)sub_0000000140571930(&pLocal9, pLocal8);
            void* pLocal11;
            void* pLocal12 = *(void**)sub_0000000140571930(&pLocal11, pLocal7);
            sub_0000000140570700(pArg1, pLocal12, pLocal10);
        }
        else
        {
            void* pLocal13;
            void* pLocal14 = *(void**)sub_0000000140571930(&pLocal13, pLocal8);
            Object_140574440_2 tLocal15;
            void* pLocal16 = *(void**)sub_0000000140571930(&tLocal15, pLocal7);
            sub_0000000140570860(pArg1, pLocal16, pLocal14);
        }
        return;
    }
    sub_0000000140571100(&pArg1->p00, &pArg2->n00);
    pArg1->p20 = pArg2->p20;
    pArg2->p20 = nullptr;
    if (!pArg1->p20)
    {
        Object_140574440_1* pLocal17 = pArg1;
        pArg1->p10 = pLocal17;
        pArg1->p08 = pLocal17;
    }
    else
        *pArg1->p00 = &pArg1->p00;
    Object_140574440* pLocal18 = pArg2;
    pArg2->p10 = pLocal18;
    pArg2->p08 = pLocal18;
}

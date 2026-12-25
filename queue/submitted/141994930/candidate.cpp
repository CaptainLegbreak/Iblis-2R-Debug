// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14198E830;
struct Object_141994930;
struct Object_141994930_1;
struct Object_141994930_2;
struct Object_141994930_3;
struct Object_141994930_4;
struct Object_141994930_5;
struct Object_141994930_5
{
    char _unk0x00[0x88];
    void* p88;                              // 0x88
};
struct Object_141994930_4
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_141994930_3
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_141994930_2
{
    void* _unk0x00[4];
};
struct Object_141994930_1
{
    void* _unk0x00[3];
};
struct Object_141994930
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x1F];
    unsigned char n30;                      // 0x30
};

void* sub_000000014198B620(void*, void*, void*);   // 0x000000014198B620
void* sub_000000014198D380(void*, void*);   // 0x000000014198D380
void sub_000000014198E100(void*);   // 0x000000014198E100
void* sub_000000014198E690(void*, void*);   // 0x000000014198E690
bool sub_000000014198E740(void*, void*);   // 0x000000014198E740
void* sub_000000014198E830(Object_14198E830*, void*);   // 0x000000014198E830
void* sub_000000014198EC00(void*);   // 0x000000014198EC00
void* sub_000000014198EC60(void*);   // 0x000000014198EC60
void* sub_0000000141992AF0(void*, void*);   // 0x0000000141992AF0
void* sub_0000000141993460(void*, void*);   // 0x0000000141993460
void* sub_0000000141994460(void*, void*, void*);   // 0x0000000141994460
void* sub_0000000141995840(void*);   // 0x0000000141995840
void sub_0000000141996970(void*, void*, void*, void*);   // 0x0000000141996970

// 0x0000000141994930
void sub_0000000141994930(Object_141994930* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_000000014198D380(&pLocal1, &pArg1->n08);
    void* pLocal2 = &pArg1->n10;
    Object_141994930_1 tLocal3;
    sub_0000000141994460(pLocal2, &tLocal3, pArg2);
    void* pLocal4 = &pArg1->n10;
    Object_141994930_2 tLocal5;
    if (sub_000000014198E740(&tLocal3, sub_0000000141993460(pLocal4, &tLocal5)))
    {
        sub_000000014198E690(&((Object_141994930_3*)sub_000000014198EC60(&((Object_141994930_4*)sub_000000014198EC00(&tLocal3))->n88))->n88, pArg3);
        void* pLocal6 = &pArg1->n30;
        void* pLocal7 = ((Object_141994930_5*)sub_000000014198EC00(&tLocal3))->p88;
        void* pLocal8 = pLocal7;
        void* pLocal9 = &pArg1->n30;
        void* pLocal10;
        void* pLocal11 = *(void**)sub_0000000141992AF0(pLocal9, &pLocal10);
        void* pLocal12 = pLocal11;
        sub_0000000141996970(pLocal6, pLocal12, &pArg1->n30, pLocal8);
        sub_000000014198E100(&pLocal1);
        return;
    }
    void* pLocal13 = &pArg1->n30;
    sub_000000014198B620(pLocal13, pArg2, pArg3);
    void* pLocal14 = &pArg1->n30;
    void* pLocal15;
    void* pLocal16 = *(void**)sub_0000000141992AF0(pLocal14, &pLocal15);
    Object_14198E830* pLocal17 = (Object_14198E830*)(&pArg1->n10);
    *(void**)sub_000000014198E830(pLocal17, pArg2) = pLocal16;
    sub_0000000141995840(pArg1);
    sub_000000014198E100(&pLocal1);
}

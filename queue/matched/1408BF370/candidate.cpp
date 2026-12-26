// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_1403916E0_1;
struct Object_1403C3A70;
struct Object_14041E570;
struct Object_14041E570_1;
struct Object_1408C2CC0;
struct Object_1408C2D20;
struct Object_1415B7850;
struct Object_1415FD260;
struct Object_1408BF370;
struct Object_1408BF370_1;
struct Object_1408BF370_2;
struct Object_1408BF370_3;
struct Object_1408BF370_4;
struct Object_1408BF370
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1408BF370_1
{
    char _unk0x00[0x628];
    int n628;                           // 0x628
    int n62C;                           // 0x62C
    char _unk0x630[0x4];
    float f634;                         // 0x634
    float f638;                         // 0x638
    char _unk0x63C[0x4];
    unsigned char n640;                 // 0x640
    char _unk0x641[0x8F];
    unsigned char n6D0;                 // 0x6D0
};
struct Object_1408BF370_2
{
    Object_1408BF370_2() = default; Object_1408BF370_2(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1408BF370_3
{
    long long _unk0x00[5];
};
struct Object_1408BF370_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Interface_1408BF370
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16(void*, void*);
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24(void*, void*);
    virtual void* vf25(void*);
};
struct Interface_1408BF370_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(unsigned char);
    virtual void vf10(unsigned char);
};

struct Object_14069E330
{
    void sub_00000001415B0FE0(Object_1403916E0_1*);   // 0x00000001415B0FE0
    void* _unk0x00[1];
};
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_00000001403C3A70(void*, void*, void*, Object_1403C3A70*);   // 0x00000001403C3A70
void* Format(void*, void*, ...);   // 0x00000001404109E0
void* sub_000000014041E570(Object_14041E570_1*, Object_14041E570*);   // 0x000000014041E570
void* sub_000000014069E460(void*, void**);   // 0x000000014069E460
void* sub_00000001408C2CC0(Object_1408C2CC0*, void*);   // 0x00000001408C2CC0
void* sub_00000001408C2D20(Object_1408C2D20*, void*);   // 0x00000001408C2D20
void sub_0000000140A42040(void*, void*, void*, void*, int);   // 0x0000000140A42040
// iblis: differs this caller does not show the types behind the pointers
void sub_00000001415B7850(Object_1415B7850*, int);   // 0x00000001415B7850
void sub_00000001415FD260(Object_1415FD260*, unsigned char);   // 0x00000001415FD260

// 0x00000001408BF370
void sub_00000001408BF370(Object_1408BF370_1* pArg1, void* pArg2, unsigned char nArg3, void* pArg4)
{
    if (nArg3 && pArg4)
    {
        Object_1408BF370 tLocal1;
        ((Interface_1408BF370*)pArg1)->vf24(&tLocal1, pArg4);
        if (tLocal1.n00 >= pArg1->n628 || tLocal1.n04 >= pArg1->n62C || ((Interface_1408BF370*)pArg1)->vf25(&tLocal1) != pArg4)
        {
            return;
        }
        Object_1408BF370_2 tLocal2;
        ((Interface_1408BF370*)pArg1)->vf16(&tLocal2, (void*)(*(long long*)((char*)&tLocal1 + 0)));
        unsigned char nLocal3;
        unsigned char nLocal4;
        sub_0000000140A42040(pArg4, &nLocal3, &nLocal4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnItems.h", 0x7AC);
        void* pLocal5 = &pArg1->n640;
        Object_1408BF370_3 tLocal6;
        Format(pLocal5, (void*)"%s", c_str(sub_00000001408C2CC0((Object_1408C2CC0*)pArg2, &tLocal6)));
        FreeBuffer(*(Buffer*)(&tLocal6));
        void* pLocal7 = &pArg1->n6D0;
        Format(pLocal7, (void*)"%dx%d", nLocal3, nLocal4);
        void* pLocal8 = sub_000000014033EFC0(&pArg1->n6D0);
        void* pLocal9 = &pArg1->n640;
        sub_00000001403C3A70(pLocal9, (void*)((char*)sub_000000014033EFC0(&pArg1->n640) - (char*)pLocal8), pLocal8, (Object_1403C3A70*)(&pArg1->n6D0));
        sub_00000001408C2D20((Object_1408C2D20*)pArg2, &pArg1->n640);
        ((Interface_1408BF370_1*)pArg2)->vf1();
        void* pLocal10;
        tLocal2.n00 += (int)((float)(tLocal2.n08 * nLocal3 - ((Object_1408BF370_4*)sub_000000014069E460(pArg2, &pLocal10))->n00) * 0.5f + pArg1->f634);
        void* pLocal11;
        tLocal2.n04 += (int)((float)(tLocal2.n0C * nLocal4 - ((Object_1408BF370_4*)sub_000000014069E460(pArg2, &pLocal11))->n04) * 0.5f + pArg1->f638);
        void* pLocal12;
        ((Object_14069E330*)pArg2)->sub_00000001415B0FE0((Object_1403916E0_1*)sub_000000014041E570((Object_14041E570_1*)(&tLocal2), (Object_14041E570*)(&pLocal12)));
        sub_00000001415B7850((Object_1415B7850*)pArg2, 0);
        ((Interface_1408BF370_1*)pArg2)->vf9(1);
        ((Interface_1408BF370_1*)pArg2)->vf10(1);
        sub_00000001415FD260((Object_1415FD260*)pArg2, 1);
        return;
    }
    ((Interface_1408BF370_1*)pArg2)->vf9(0);
    ((Interface_1408BF370_1*)pArg2)->vf10(0);
    sub_00000001415FD260((Object_1415FD260*)pArg2, 0);
}

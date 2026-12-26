// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14041E570;
struct Object_14041E570_1;
struct Values_1408BC590;
struct Object_1408BC590;
struct Object_1408BC590_1;
struct Object_1408BC590_2;
struct Object_1408BC590_3;
struct Object_1408BC590_4;
struct Values_1408BC590
{
    int n0;
    int n1;
};

struct Object_1408BC590
{
    void* p00;                          // 0x00
};
struct Object_1408BC590_1
{
    Object_1408BC590_1() = default; Object_1408BC590_1(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
};
struct Object_1408BC590_2
{
    void* _unk0x00[2];
};
struct Object_1408BC590_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1408BC590_4
{
    void* _unk0x00[3];
};
struct Interface_1408BC590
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
    virtual void vf16();
    virtual void vf17();
    virtual bool vf18(void*);
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void* vf31(void*, Values_1408BC590, void*);
};

void* sub_000000014041E570(Object_14041E570_1*, Object_14041E570*);   // 0x000000014041E570
bool sub_00000001404CE3B0(int);   // 0x00000001404CE3B0
void sub_000000014053B970(int, int, int, int, unsigned char, int);   // 0x000000014053B970
void sub_0000000140A42040(void*, void*, void*, void*, int);   // 0x0000000140A42040
// iblis: differs this caller does not show the types behind the pointers

// 0x00000001408BC590
void sub_00000001408BC590(void* pArg1, Object_1408BC590* pArg2, void* pArg3, int nArg4)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000140A42040(pArg3, &nLocal1, &nLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnItems.h", 0x7AC);
    Object_1408BC590_1 tLocal3;
    ((Interface_1408BC590*)pArg1)->vf31(&tLocal3, Values_1408BC590{ nLocal1, nLocal2 }, pArg2->p00);
    tLocal3.n10 = nLocal1 + *(int*)((char*)pArg2 + 0);
    tLocal3.n14 = *(int*)((char*)pArg2 + 4);
    if (((Interface_1408BC590*)pArg1)->vf18((void*)(*(long long*)((char*)&tLocal3 + 16))))
    {
        Object_1408BC590_2 tLocal5;
        void* pLocal4 = ((Interface_1408BC590*)pArg1)->vf31(&tLocal5, Values_1408BC590{ 1, 1 }, (void*)(*(long long*)((char*)&tLocal3 + 16)));
        void* pLocal6;
        tLocal3.n08 = ((Object_1408BC590_3*)sub_000000014041E570((Object_14041E570_1*)pLocal4, (Object_14041E570*)(&pLocal6)))->n00 - tLocal3.n00;
    }
    tLocal3.n18 = *(int*)((char*)pArg2 + 0);
    tLocal3.n1C = nLocal2 + *(int*)((char*)pArg2 + 4);
    if (((Interface_1408BC590*)pArg1)->vf18((void*)(*(long long*)((char*)&tLocal3 + 24))))
    {
        Object_1408BC590_4 tLocal8;
        void* pLocal7 = ((Interface_1408BC590*)pArg1)->vf31(&tLocal8, Values_1408BC590{ 1, 1 }, (void*)(*(long long*)((char*)&tLocal3 + 24)));
        void* pLocal9;
        tLocal3.n0C = ((Object_1408BC590_3*)sub_000000014041E570((Object_14041E570_1*)pLocal7, (Object_14041E570*)(&pLocal9)))->n04 - tLocal3.n04;
    }
    sub_000000014053B970(tLocal3.n00, tLocal3.n04, tLocal3.n08, tLocal3.n0C, (unsigned char)sub_00000001404CE3B0(nArg4), 0);
}

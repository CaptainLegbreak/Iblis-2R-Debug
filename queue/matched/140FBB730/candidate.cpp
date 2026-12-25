// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Handler_1406013D0;
struct Object_14074C0B0;
struct Object_1415B02A0_1;
struct Object_1415D8460_1;
struct StringView_1406013D0;
struct Object_140FBB730;
struct Object_140FBB730_1;
struct Object_140FBB730_2;
struct Object_140FBB730_3;
struct Object_140FBB730_4;
struct Object_140FBB730
{
    char _unk0x00[0x308];
    unsigned char n308;                 // 0x308
    char _unk0x309[0x27];
    unsigned char n330;                 // 0x330
    char _unk0x331[0x27];
    unsigned char n358;                 // 0x358
    char _unk0x359[0x2F];
    int n388;                           // 0x388
    char _unk0x38C[0xA4];
    void* p430;                         // 0x430
    void* p438;                         // 0x438
    void* p440;                         // 0x440
    void* p448;                         // 0x448
    void* p450;                         // 0x450
    char _unk0x458[0x30];
    void* p488;                         // 0x488
    void* p490;                         // 0x490
};
struct Object_140FBB730_1
{
    int n00;                            // 0x00
    int _unk0x04;
    void* _unk0x08[1];
    int n10;                            // 0x10
    unsigned char n14;                  // 0x14
    unsigned char _unk0x15;
    unsigned short _unk0x16;
    void* _unk0x18[15];
};
struct Object_140FBB730_2
{
    void* _unk0x00[12];
};
struct Object_140FBB730_3
{
    long long _unk0x00[68];
};
struct Object_140FBB730_4
{
    void* _unk0x00[3];
};
struct Interface_140FBB730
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
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24(unsigned char);
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
struct Inner_141472710
{
    ~Inner_141472710();   // 0x0000000140386370
    void* _unk0x00[1];
};
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* c_str(void*);   // 0x000000014033DC20
float sub_0000000140386350(void*);   // 0x0000000140386350
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
bool sub_000000014040F370(void*);   // 0x000000014040F370
bool sub_000000014074C0B0(Object_14074C0B0*);   // 0x000000014074C0B0
void* sub_00000001408F4AF0(void*);   // 0x00000001408F4AF0
void* String_140488540(void*);   // 0x0000000140F7FF10
void* sub_0000000140F82580(void*, void*);   // 0x0000000140F82580
void* sub_0000000140FA8FC0(void*, char*);   // 0x0000000140FA8FC0
void* sub_0000000140FBDB90(void*);   // 0x0000000140FBDB90
void sub_0000000140FBDBE0(void*, void*);   // 0x0000000140FBDBE0
void Update_1415B02A0(Object_1415B02A0_1*);   // 0x00000001415B02A0
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
void sub_00000001415DE3C0(Handler_1406013D0*, int, StringView_1406013D0 const*);   // 0x00000001415DE3C0
void sub_00000001415DE6A0(void*, int);   // 0x00000001415DE6A0

// 0x0000000140FBB730
void sub_0000000140FBB730(Object_140FBB730* pArg1)
{
    if (pArg1->p450)
    {
        Object_140FBB730_1 tLocal1;
        sub_0000000140FBDBE0(pArg1, &tLocal1);
        Object_140FBB730_2 tLocal2;
        String_140488540(&tLocal2);
        if (!pArg1->n388)
        {
            sub_0000000140F82580(&tLocal2, &tLocal1.n14);
        }
        else
        {
            sub_000000014033DA40(&tLocal2, (void*)"_%di%d", tLocal1.n00, tLocal1.n10);
        }
        void* pLocal3 = pArg1->p450;
        Object_140FBB730_3 tLocal5;
        void* pLocal4 = sub_0000000140FA8FC0(&tLocal5, (char*)c_str(&tLocal2));
        Object_140FBB730_4 tLocal6;
        ((sub_00000001403C03E0_Pair*)pLocal4)->Make(&tLocal6);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal3, &tLocal6);
        sub_0000000140386350(&tLocal5);
        ((Inner_141472710*)(&tLocal2))->Inner_141472710::~Inner_141472710();
    }
    void* pLocal7 = sub_0000000140FBDB90(pArg1);
    if (pLocal7)
    {
        bool nLocal8 = 0;
        if (pArg1->n358)
        {
            nLocal8 = pArg1->n388 || (pArg1->p440 && pArg1->p430 && sub_000000014040F370(pArg1->p430) && pArg1->p438 && !sub_000000014040F370(pArg1->p438));
        }
        else
        {
            int nLocal9;
            if (!pArg1->n388 && (!pArg1->p440 || !pArg1->p430 || !sub_000000014040F370(pArg1->p430) || !pArg1->p448 || !pArg1->p438 || sub_00000001403975D0(sub_00000001408F4AF0(pArg1->p440)) || ((!sub_000000014040F370(pArg1->p438) || sub_00000001403975D0(sub_00000001408F4AF0(pArg1->p448))) && sub_000000014040F370(pArg1->p438))))
            {
                nLocal9 = 0;
            }
            else
            {
                nLocal9 = 1;
            }
            nLocal8 = *(bool*)&*(unsigned char*)((char*)&nLocal9 + 0);
        }
        if (nLocal8)
        {
            sub_00000001415DE3C0((Handler_1406013D0*)pLocal7, 1, (StringView_1406013D0 const*)(&pArg1->n308));
        }
        else
        {
            sub_00000001415DE6A0(pLocal7, 1);
        }
        bool nLocal10 = pArg1->n358 && !pArg1->n388 && pArg1->p430 && sub_000000014040F370(pArg1->p430) && pArg1->p440 && !sub_00000001403975D0(sub_00000001408F4AF0(pArg1->p440)) && pArg1->p438;
        if (nLocal10)
        {
            sub_00000001415DE3C0((Handler_1406013D0*)pLocal7, 2, (StringView_1406013D0 const*)(&pArg1->n330));
        }
        else
        {
            sub_00000001415DE6A0(pLocal7, 2);
        }
    }
    if (pArg1->p490 && pArg1->p488)
    {
        ((Interface_140FBB730*)pArg1->p488)->vf24((unsigned char)sub_000000014074C0B0((Object_14074C0B0*)pArg1->p490));
    }
    Update_1415B02A0((Object_1415B02A0_1*)pArg1);
}

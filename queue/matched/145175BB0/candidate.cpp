// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_145175BB0)(void*, void*, void*, void*, void*);
struct Buffer;
struct Object_14515EF10;
struct Object_145175BB0;
struct Object_145175BB0_1;
struct Object_145175BB0_2;
struct Object_145175BB0_3;
struct Object_145175BB0_4;
struct Object_145175BB0_5;
struct Object_145175BB0_6;
struct Object_145175BB0_7;
struct Object_145175BB0_8;
struct Object_145175BB0_8
{
    void* _unk0x00[2];
};
struct Object_145175BB0_7
{
    void* _unk0x00[2];
};
struct Object_145175BB0_6
{
    void* _unk0x00[7];
};
struct Object_145175BB0_5
{
    void* _unk0x00[2];
};
struct Object_145175BB0_4
{
    char _unk0x00[0x8];
    Fn_145175BB0 p08;                       // 0x08
};
struct Object_145175BB0_3
{
    char _unk0x00[0x38];
};
struct Object_145175BB0_2
{
    void* _unk0x00[2];
};
struct Object_145175BB0_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    Object_145175BB0_4** p10;               // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};
struct Object_145175BB0
{
    void* _unk0x00[2];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_0000000145157200(void*, void*);   // 0x0000000145157200
float sub_0000000145157E50(void*);   // 0x0000000145157E50
void* sub_000000014515EF10(Object_14515EF10*, void*);   // 0x000000014515EF10
void* sub_0000000145167E40(void*);   // 0x0000000145167E40
void* sub_0000000145176DE0(void*, void*, void*);   // 0x0000000145176DE0
void* sub_0000000145176EE0(void*, void*, void*);   // 0x0000000145176EE0
void* sub_0000000145178C60(void*, void*, void*, void*);   // 0x0000000145178C60
void* sub_0000000145178DA0(void*, void*, void*);   // 0x0000000145178DA0
void* sub_0000000145179120(void*, void*, void*, void*, void*);   // 0x0000000145179120
void sub_000000014517B460(void*);   // 0x000000014517B460
void sub_000000014517B4A0(void*);   // 0x000000014517B4A0
void sub_000000014517B5E0(void*);   // 0x000000014517B5E0
void sub_000000014517B620(void*);   // 0x000000014517B620
void sub_000000014517B720(void*);   // 0x000000014517B720

// 0x0000000145175BB0
void* sub_0000000145175BB0(Object_145175BB0_1* pArg1, void* pArg2, Object_14515EF10* pArg3, void* pArg4, Buffer* pArg5)
{
    if (sub_00000001403975D0(pArg5))
    {
        Buffer tLocal1;
        void* pLocal2 = sub_000000014515EF10(pArg3, &tLocal1);
        String_000000014005D040(pArg5, pLocal2);
        FreeBuffer(tLocal1);
    }
    Object_145175BB0 tLocal3;
    sub_0000000145179120(&tLocal3, pArg1->p08, pArg1->p18, pArg1->p20, pArg5);
    Object_145175BB0_2 tLocal4;
    sub_0000000145178DA0(&tLocal4, &tLocal3, pArg4);
    Object_145175BB0_3 tLocal5 = {};
    sub_0000000145167E40(&tLocal5);
    Object_145175BB0_4** pLocal6 = pArg1->p10;
    Fn_145175BB0 pLocal7 = (*pArg1->p10)->p08;
    Object_145175BB0_5 tLocal8;
    Object_145175BB0_5* pLocal9 = &tLocal8;
    void* pLocal10 = sub_0000000145176EE0(pLocal9, &tLocal4, nullptr);
    Object_145175BB0_6 tLocal11;
    Object_145175BB0_6* pLocal12 = &tLocal11;
    void* pLocal13 = sub_0000000145157200(pLocal12, pArg3);
    Object_145175BB0_7 tLocal14;
    pLocal7(pLocal6, &tLocal14, pLocal13, pLocal10, &tLocal5);
    sub_0000000145157E50(&tLocal5);
    Object_145175BB0_8 tLocal15;
    sub_0000000145178C60(&tLocal15, &tLocal3, &tLocal14, &tLocal4);
    sub_0000000145176DE0(pArg2, &tLocal15, nullptr);
    sub_000000014517B460(&tLocal15);
    sub_000000014517B5E0(&tLocal14);
    sub_000000014517B4A0(&tLocal4);
    sub_000000014517B620(&tLocal3);
    sub_0000000145157E50(pArg3);
    sub_000000014517B720(pArg4);
    FreeBuffer(*pArg5);
    return pArg2;
}

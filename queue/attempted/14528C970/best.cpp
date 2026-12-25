// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_145279C30;
struct Object_14528C970;
struct Object_14528C970_1;
struct Object_14528C970_2;
struct Object_14528C970_3;
struct Object_14528C970_4;
struct Object_14528C970_5;
struct Object_14528C970_6;
struct Object_14528C970_7;
struct Object_14528C970
{
    char _unk0x00[0x38];
    void* p38;                          // 0x38
    char _unk0x40[0x10];
    void* p50;                          // 0x50
    Object_14528C970_7* p58;            // 0x58
    char _unk0x60[0xC8];
    unsigned char n128;                 // 0x128
    char _unk0x129[0x3F];
    unsigned char n168;                 // 0x168
};
struct Object_14528C970_1
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
};
struct Object_14528C970_2
{
    long long _unk0x00[5];
};
struct Object_14528C970_3
{
    void* _unk0x00[3];
};
struct Object_14528C970_4
{
    void* _unk0x00[3];
};
struct Object_14528C970_5
{
    void* p00;                          // 0x00
};
struct Object_14528C970_6
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_14528C970_7
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Interface_14528C970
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
    virtual void vf17(void*);
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014047E290(void*, void*);   // 0x000000014047E290
void* sub_0000000144A51FF0(void*);   // 0x0000000144A51FF0
void* sub_0000000144A52020(void*, void*, void*);   // 0x0000000144A52020
bool sub_00000001450D73F0(void*, void*);   // 0x00000001450D73F0
void* sub_0000000145212D40(void*, void*);   // 0x0000000145212D40
bool sub_0000000145272E00(Object_145279C30*, void*);   // 0x0000000145272E00
void* sub_0000000145288690(void*, void*);   // 0x0000000145288690
void sub_00000001452918D0(void*, void*);   // 0x00000001452918D0

// 0x000000014528C970
void sub_000000014528C970(Object_14528C970* pArg1, Object_14528C970_1* pArg2)
{
    void* pLocal1 = pArg1->p50;
    if (sub_0000000145272E00((Object_145279C30*)pLocal1, &pArg2->n58))
    {
        return;
    }
    void* pLocal2 = &pArg2->n58;
    unsigned short nLocal4;
    Object_14528C970_2 tLocal3;
    sub_00000001403353E0(&tLocal3, (void const*)"guid", (unsigned long long)sub_0000000140335370(&nLocal4));
    Object_14528C970_3 tLocal5;
    sub_0000000144A52020(pLocal2, &tLocal5, &tLocal3);
    FreeBuffer(*(Buffer*)(&tLocal3));
    void* pLocal6 = &pArg2->n58;
    Object_14528C970_4 tLocal7;
    if (sub_00000001450D73F0(&tLocal5, sub_000000014047E290(pLocal6, &tLocal7)))
    {
        return;
    }
    void* pLocal8 = &pArg1->n168;
    void* pLocal9 = ((Object_14528C970_5*)sub_0000000145212D40(pLocal8, &((Object_14528C970_6*)sub_0000000144A51FF0(&tLocal5))->n28))->p00;
    void* pLocal10 = &pArg1->n168;
    sub_0000000145288690(pLocal10, &((Object_14528C970_6*)sub_0000000144A51FF0(&tLocal5))->n28);
    if (pLocal9)
    {
        void* pLocal11 = &pArg1->n128;
        sub_00000001452918D0(pLocal11, pLocal9);
        void* pLocal12 = &pArg1->p58;
        ((void (*)(void*, void*))pArg1->p58->p28)(pLocal12, pLocal9);
        ((Interface_14528C970*)pArg1->p38)->vf17(&((Object_14528C970_6*)sub_0000000144A51FF0(&tLocal5))->n28);
    }
}

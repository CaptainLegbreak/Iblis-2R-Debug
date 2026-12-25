// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct D2UIWidgetStrc;
struct Object_14088DC80;
struct Object_14088DC80_1;
struct Object_14088DC80_2;
struct Object_14088DC80_3;
struct Object_14088DC80
{
    void* p00;                          // 0x00
};
struct Object_14088DC80_1
{
    void* _unk0x00[2];
};
#pragma pack(push, 1)
struct Object_14088DC80_2
{
    char _unk0x00[0x544];
    void* p544;                         // 0x544
};
#pragma pack(pop)
struct Object_14088DC80_3
{
    void* p00;                          // 0x00
};
struct Interface_14088DC80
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
    virtual void* vf19(void*, void*);
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void* vf25(void*);
};

bool sub_0000000140536DC0();   // 0x0000000140536DC0
void* GetItemInCursor();   // 0x000000014054CA80
void* sub_0000000140698380();   // 0x0000000140698380
bool sub_00000001408AD040();   // 0x00000001408AD040
void* sub_000000014158F4B0();   // 0x000000014158F4B0
// iblis: differs structs passed by value are written the way the compiler passes them
bool sub_00000001415E72B0(void*);   // 0x00000001415E72B0
bool sub_00000001415E72F0(D2UIWidgetStrc*);   // 0x00000001415E72F0

// 0x000000014088DC80
void* sub_000000014088DC80(Object_14088DC80_2* pArg1, Object_14088DC80_3* pArg2)
{
    void* pLocal1 = 0;
    void* pLocal2;
    *(int*)((char*)&pLocal2 + 0) = -1;
    *(int*)((char*)&pLocal2 + 4) = -1;
    void* pLocal3;
    *(int*)((char*)&pLocal3 + 0) = -1;
    *(int*)((char*)&pLocal3 + 4) = -1;
    bool nLocal4 = sub_00000001415E72B0(pArg1) && !sub_00000001408AD040();
    if (sub_0000000140536DC0())
    {
        nLocal4 = 0;
    }
    if (nLocal4)
    {
        void* pLocal5 = sub_000000014158F4B0();
        Object_14088DC80_1 tLocal6;
        pLocal3 = ((Object_14088DC80*)((Interface_14088DC80*)pArg1)->vf19(&tLocal6, pLocal5))->p00;
    }
    else
    {
        if (sub_00000001415E72F0((D2UIWidgetStrc*)pArg1))
        {
            pLocal3 = pArg1->p544;
        }
    }
    if (*(int*)((char*)&pLocal3 + 0) != -1 && *(int*)((char*)&pLocal3 + 4) != -1)
    {
        if (GetItemInCursor())
        {
            void* pLocal7 = ((Interface_14088DC80*)pArg1)->vf25(&pLocal3);
            if (sub_0000000140698380())
            {
                pLocal1 = pLocal7;
            }
            pLocal2 = pLocal3;
        }
        else
        {
            pLocal1 = ((Interface_14088DC80*)pArg1)->vf25(&pLocal3);
            if (pLocal1)
            {
                pLocal2 = pLocal3;
            }
        }
    }
    if (pArg2)
    {
        pArg2->p00 = pLocal2;
    }
    return pLocal1;
}

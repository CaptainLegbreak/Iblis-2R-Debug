// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct D2UIManagerStrc;
struct Object_1415E7D30;
struct Object_1415E7D30_1;
struct Object_1415E7D30_2;
#pragma pack(push, 1)
struct Object_1415E7D30
{
    char _unk0x00[0x544];
    void* p544;                         // 0x544
};
#pragma pack(pop)
struct Object_1415E7D30_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1415E7D30_2
{
    char _unk0x00[0xC0];
    unsigned char nC0;                  // 0xC0
};
struct Interface_1415E7D30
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
    virtual void* vf17(void*);
    virtual void vf18();
    virtual void vf19();
    virtual bool vf20(void*);
};

void* sub_00000001406A3DB0(void*);   // 0x00000001406A3DB0
bool sub_000000014158EA50();   // 0x000000014158EA50
D2UIManagerStrc* sub_000000014158F8B0();   // 0x000000014158F8B0
void sub_000000014158F900();   // 0x000000014158F900
void sub_00000001415CDD70(void*, void*);   // 0x00000001415CDD70

// 0x00000001415E7D30
void sub_00000001415E7D30(Object_1415E7D30* pArg1)
{
    void* pLocal1 = pArg1->p544;
    void* pLocal3;
    void* pLocal2;
    while (*(int*)((char*)&pLocal1 + 0) < ((Object_1415E7D30_1*)((Interface_1415E7D30*)pArg1)->vf17(&pLocal2))->n00 - 1 || *(int*)((char*)&pLocal1 + 4) < ((Object_1415E7D30_1*)((Interface_1415E7D30*)pArg1)->vf17(&pLocal3))->n04 - 1)
    {
        void* pLocal4;
        if (*(int*)((char*)&pLocal1 + 0) == ((Object_1415E7D30_1*)((Interface_1415E7D30*)pArg1)->vf17(&pLocal4))->n00)
        {
            *(int*)((char*)&pLocal1 + 0) = 0;
            ++*(int*)((char*)&pLocal1 + 4);
        }
        else
        {
            ++*(int*)((char*)&pLocal1 + 0);
        }
        if (((Interface_1415E7D30*)pArg1)->vf20(pLocal1))
        {
            sub_000000014158F900();
            break;
        }
    }
    if (!sub_000000014158EA50())
    {
        void* pLocal5 = sub_000000014158F8B0();
        void* pLocal6 = &((Object_1415E7D30_2*)sub_00000001406A3DB0(pArg1))->nC0;
        sub_00000001415CDD70(pLocal5, pLocal6);
    }
}

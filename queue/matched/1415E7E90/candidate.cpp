// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct D2UIManagerStrc;
struct Object_1415E7E90;
struct Object_1415E7E90_1;
struct Object_1415E7E90_2;
#pragma pack(push, 1)
struct Object_1415E7E90
{
    char _unk0x00[0x544];
    void* p544;                         // 0x544
};
#pragma pack(pop)
struct Object_1415E7E90_1
{
    int n00;                            // 0x00
};
struct Object_1415E7E90_2
{
    char _unk0x00[0xF0];
    unsigned char nF0;                  // 0xF0
};
struct Interface_1415E7E90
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

// 0x00000001415E7E90
void sub_00000001415E7E90(Object_1415E7E90* pArg1)
{
    void* pLocal1 = pArg1->p544;
    while (*(int*)((char*)&pLocal1 + 0) > 0 || *(int*)((char*)&pLocal1 + 4) > 0)
    {
        if (!*(int*)((char*)&pLocal1 + 0))
        {
            void* pLocal2;
            *(int*)((char*)&pLocal1 + 0) = ((Object_1415E7E90_1*)((Interface_1415E7E90*)pArg1)->vf17(&pLocal2))->n00 - 1;
            --*(int*)((char*)&pLocal1 + 4);
        }
        else
        {
            --*(int*)((char*)&pLocal1 + 0);
        }
        if (((Interface_1415E7E90*)pArg1)->vf20(pLocal1))
        {
            sub_000000014158F900();
            break;
        }
    }
    if (!sub_000000014158EA50())
    {
        void* pLocal3 = sub_000000014158F8B0();
        void* pLocal4 = &((Object_1415E7E90_2*)sub_00000001406A3DB0(pArg1))->nF0;
        sub_00000001415CDD70(pLocal3, pLocal4);
    }
}

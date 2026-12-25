// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_143287FB0;
struct Object_1432872A0;
struct Object_1432872A0
{
    char _unk0x00[0x1AA];
    E8 n1AA;                            // 0x1AA
};
struct Interface_1432872A0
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
    virtual void* vf15();
};

void* sub_0000000142EC1900(void*);   // 0x0000000142EC1900
int sub_0000000143287FB0(void*, Object_143287FB0*, void*);   // 0x0000000143287FB0
// iblis: differs the result is used here

// 0x00000001432872A0
int sub_00000001432872A0(void* pArg1, void* pArg2)
{
    Object_1432872A0* pLocal1 = (Object_1432872A0*)((Interface_1432872A0*)pArg1)->vf15();
    if (pLocal1->n1AA == E8())
    {
        return 0;
    }
    void* pLocal2 = sub_0000000142EC1900(pArg1);
    return sub_0000000143287FB0(pLocal2, (Object_143287FB0*)(&pArg1), pArg2);
}

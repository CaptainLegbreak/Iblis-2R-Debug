// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_1415D8460_1;
struct Object_143F48B60;
struct Object_143F48B60_1;
struct Object_143F48B60
{
    long long _unk0x00[5];
};
struct Object_143F48B60_1
{
    void* _unk0x00[2];
};
struct Interface_143F48B60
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

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void FreeBuffer(Buffer&);   // 0x0000000140335510
int sub_00000001404D2370(unsigned char, int, int);   // 0x00000001404D2370
void* sub_000000014051EA30(void*, int, unsigned char);   // 0x000000014051EA30
void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460

// 0x0000000143F48B60
void sub_0000000143F48B60(void* pArg1, void* pArg2, unsigned char nArg3, int nArg4, int nArg5)
{
    int nLocal1 = sub_00000001404D2370(nArg3, nArg4, nArg5);
    void* pLocal2 = sub_00000001406994F0(pArg2, (void*)"HotkeyText");
    if (pLocal2)
    {
        ((Interface_143F48B60*)pLocal2)->vf10(nLocal1 >= 0 ? true : false);
        ((Interface_143F48B60*)pLocal2)->vf9(nLocal1 >= 0 ? true : false);
        if (nLocal1 >= 0)
        {
            Object_143F48B60 tLocal4;
            void* pLocal3 = sub_000000014051EA30(&tLocal4, nLocal1, 1);
            Object_143F48B60_1 tLocal5;
            ((sub_00000001403C03E0_Pair*)pLocal3)->Make(&tLocal5);
            sub_00000001415D8460((Object_1415D8460_1*)pLocal2, &tLocal5);
            FreeBuffer(*(Buffer*)(&tLocal4));
        }
    }
}

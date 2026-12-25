// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_140384120;
struct Object_140384120_1;
struct Object_141603830;
struct Object_141603830_1;
struct Object_141603830_2;
struct Object_141603830_3;
struct Object_141603830_4;
struct Object_140384120
{
    Object_140384120(Object_140384120_1*);   // 0x0000000140384120
    Object_140384120(const Object_140384120&);
    void* _unk0x00[2];
};
struct Object_141603830
{
    void* _unk0x00[2];
};
struct Object_141603830_1
{
    char _unk0x00[0x558];
    unsigned char n558;                 // 0x558
    char _unk0x559[0x27];
    void* p580;                         // 0x580
};
struct Object_141603830_2
{
    void* _unk0x00[2];
};
struct Object_141603830_3
{
    long long _unk0x00[5];
};
struct Object_141603830_4
{
    void* p00;                          // 0x00
};
struct Interface_141603830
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
    virtual void vf24();
    virtual void* vf25(void*);
    virtual void vf26();
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* Handle_141293D00(Object_140384120*, Object_140384120_1*);   // 0x0000000140384120
void* sub_0000000140691910(void*, Object_140384120);   // 0x0000000140691910
// iblis: differs an object is passed by value
void* sub_0000000140E95380(void*, void*, void*);   // 0x0000000140E95380
void* sub_0000000140F4D8A0(void*);   // 0x0000000140F4D8A0
bool sub_000000014160C5F0(void*, void*);   // 0x000000014160C5F0

// 0x0000000141603830
void sub_0000000141603830(Object_141603830_1* pArg1, void* pArg2)
{
    Object_141603830 tLocal2;
    void* pLocal1 = &tLocal2;
    if (sub_000000014160C5F0(Handle_141293D00((Object_140384120*)pLocal1, (Object_140384120_1*)pArg2), &pArg1->n558))
    {
        sub_0000000140691910(&pArg1->n558, Object_140384120((Object_140384120_1*)pArg2));
        ((Interface_141603830*)pArg1)->vf26();
    }
    Object_141603830_2 tLocal4;
    void* pLocal3 = &tLocal4;
    Object_141603830_3 tLocal6;
    void* pLocal5 = ((Interface_141603830*)pArg1)->vf25(&tLocal6);
    void* pLocal7 = sub_0000000140F4D8A0(((sub_00000001403C03E0_Pair*)pLocal5)->Make(pLocal3));
    void* pLocal8 = 0;
    pArg1->p580 = ((Object_141603830_4*)sub_0000000140E95380(&pArg1->p580, &pLocal8, &pLocal7))->p00;
    FreeBuffer(*(Buffer*)(&tLocal6));
}

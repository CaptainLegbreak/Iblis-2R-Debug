// The code of 0x000000014328A500 with other addresses and constants; the names are placeholders.
struct Object_14101D360;
struct Object_14328A8E0;
struct Object_14328A8E0_1;
struct Object_14328A8E0_2;
struct Object_14328A8E0_3;
struct Object_14328A8E0_4;
struct Object_14328A8E0_5;
struct Object_14328A8E0_6;
struct Object_14328A8E0_7;
struct Object_14328A8E0_8;
struct Object_14328A8E0_9;
struct Object_14328A8E0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    void* p20;                          // 0x20
    char _unk0x28[0x8];
    void* p30;                          // 0x30
};
struct Object_14328A8E0_1
{
    void* p00;                          // 0x00
    void* _unk0x08[1];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[2];
    unsigned char n28;                  // 0x28
};
struct Object_14328A8E0_2
{
    void* p00;                          // 0x00
};
struct Object_14328A8E0_3
{
    void* p00;                          // 0x00
};
struct Object_14328A8E0_4
{
    void* _unk0x00[3];
};
struct Object_14328A8E0_5
{
    long long _unk0x00[2];
};
struct Object_14328A8E0_6
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Object_14328A8E0_7
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};
struct Object_14328A8E0_8
{
    void* p00;                          // 0x00
};
struct Object_14328A8E0_9
{
    void* p00;                          // 0x00
};
struct Interface_14328A8E0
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
    virtual void vx0();
    virtual void vx1();
    virtual void vf19(void*, void*, void*);
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
namespace pmApiObject { 
void* LogFmt(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs the object is seen here through a placeholder type of this unit
}
void* sub_00000001432AA600(void*, void*);   // 0x00000001432AA600
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001432AB810(void*, void*);   // 0x00000001432AB810
void* sub_00000001432AC900(void*, void*, void*);   // 0x00000001432AC900
void sub_00000001432AF4F0(void*);   // 0x00000001432AF4F0
void sub_00000001432B3730(void*);   // 0x00000001432B3730
bool sub_00000001433CE170(void*, void*);   // 0x00000001433CE170

// 0x000000014328A8E0
void* sub_000000014328A8E0(Object_14328A8E0* pArg1, Object_14328A8E0_8* pArg2, Object_14328A8E0_3* pArg3, Object_14328A8E0_9* pArg4)
{
    Object_14328A8E0_1 tLocal2;
    if (!sub_00000001433CE170(pArg1->p30, pArg3))
    {
        void* pLocal1 = &tLocal2.n28;
        pmApiObject::LogFmt(pArg1, pArg2, 2, (void*)"pm_debug::Device::CreateCopyCmdList", ((Object_14328A8E0_2*)sub_000000014101D360((Object_14101D360*)pLocal1, 1))->p00, (void*)"Validate Failed");
        return pArg2;
    }
    Object_14328A8E0_6* pLocal3 = (Object_14328A8E0_6*)pArg3->p00;
    void* pLocal4 = pArg1;
    Object_14328A8E0_7* pLocal5 = (Object_14328A8E0_7*)sub_00000001432AA600(pArg1->p10, &pLocal4);
    Object_14328A8E0_4 tLocal6;
    sub_00000001432AB810(&tLocal2.n10, sub_00000001432AC900(&tLocal6, pArg1, &pLocal5));
    *(Object_14328A8E0_5*)(&tLocal2) = *(Object_14328A8E0_5*)pArg3;
    tLocal2.p00 = pLocal3->p28;
    void* pLocal7;
    ((Interface_14328A8E0*)pArg1->p20)->vf19(&pLocal7, &tLocal2, &pLocal5->n30);
    if (!sub_000000014101F7F0((unsigned char*)(&pLocal7)))
    {
        pArg2->p00 = pLocal7;
        sub_00000001432AF4F0(&tLocal2.n10);
        return pArg2;
    }
    pArg4->p00 = pLocal5;
    sub_00000001432B3730(&tLocal2.n10);
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    sub_00000001432AF4F0(&tLocal2.n10);
    return pArg2;
}

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct D2ClientGlobalsStrc;
struct Object_143DCE810;
struct Object_143DCE810_1;
struct Object_143DCE810_2;
struct Object_143DCE810_3;
struct Object_143DCE810_4;
struct Object_143DCE810
{
    void* _unk0x00[3];
};
struct Object_143DCE810_1
{
    char _unk0x00[0xB2A];
    unsigned char nB2A;                 // 0xB2A
};
struct Object_143DCE810_2
{
    void* _unk0x00[6];
};
struct Object_143DCE810_3
{
    long long _unk0x00[10];
};
struct Object_143DCE810_4
{
    unsigned char n00;                  // 0x00
};
struct Interface_143DCE810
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
    virtual void* vf16();
};
struct Interface_143DCE810_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual int vf3();
    virtual void* vf4();
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool empty(void*);   // 0x00000001403975D0
void sub_0000000143DCF220(void*, void*);   // 0x0000000143DCF220
void* sub_0000000143DCF3E0(void*);   // 0x0000000143DCF3E0
void* sub_0000000143DCF420(void**, void**, void**, void*, unsigned char);   // 0x0000000143DCF420
// iblis: differs the caller passes 1 byte
void sub_0000000143DCF5B0(void*, void*);   // 0x0000000143DCF5B0
void sub_0000000143DCF620(void*, void*);   // 0x0000000143DCF620
void sub_0000000143DCF680(void*);   // 0x0000000143DCF680
void sub_0000000143DCF6D0(void*);   // 0x0000000143DCF6D0
void sub_0000000143DD0200(void*, void*);   // 0x0000000143DD0200
void sub_0000000143DD02C0(void*, void*);   // 0x0000000143DD02C0
void sub_0000000143DD04A0(void*, int);   // 0x0000000143DD04A0
void* sub_00000001453FE540(void*);   // 0x00000001453FE540
void sub_00000001453FE590(void*);   // 0x00000001453FE590

// 0x0000000143DCE810
void* sub_0000000143DCE810(void* pArg1, void* pArg2)
{
    Object_143DCE810 tLocal1;
    sub_0000000143DCF680(&tLocal1);
    unsigned char nLocal3;
    void* pLocal2 = Allocator_143E5C680(&nLocal3);
    void* pLocal4 = &((Object_143DCE810_1*)GetGlobalInitParams())->nB2A;
    Object_143DCE810_2 tLocal5;
    String_143E5C680(&tLocal5, pLocal4, (unsigned long long)pLocal2);
    if (!empty(&tLocal5))
    {
        Object_143DCE810_3 tLocal6;
        sub_00000001453FE540(&tLocal6);
        sub_0000000143DD02C0(&tLocal6, &tLocal5);
        sub_0000000143DD04A0(&tLocal6, 1);
        sub_0000000143DCF220(&tLocal1, sub_0000000143DCF3E0(&tLocal6));
        sub_0000000143DCF620(pArg2, &tLocal1);
        sub_00000001453FE590(&tLocal6);
        FreeBuffer(*(Buffer*)(&tLocal5));
        sub_0000000143DCF6D0(&tLocal1);
        return pArg2;
    }
    void* pLocal7 = ((Interface_143DCE810*)pArg1)->vf16();
    if (!pLocal7)
    {
        sub_0000000143DCF680(pArg2);
        FreeBuffer(*(Buffer*)(&tLocal5));
        sub_0000000143DCF6D0(&tLocal1);
        return pArg2;
    }
    int nLocal8 = ((Interface_143DCE810_1*)pLocal7)->vf3();
    sub_0000000143DD0200(&tLocal1, (void*)(long long)nLocal8);
    void* pLocal9;
    sub_0000000143DCF5B0(&pLocal9, &tLocal1);
    Object_143DCE810_4 tLocal11 = {};
    unsigned char nLocal10 = tLocal11.n00;
    unsigned char nLocal12 = nLocal10;
    void* pLocal13 = pLocal9;
    void* pLocal14 = pLocal13;
    void* pLocal18;
    sub_0000000143DCF420(&pLocal18, (void**)((Interface_143DCE810_1*)pLocal7)->vf4(), (void**)((long long)nLocal8 * 8 + (long long)((Interface_143DCE810_1*)pLocal7)->vf4()), pLocal14, nLocal12);
    sub_0000000143DCF620(pArg2, &tLocal1);
    FreeBuffer(*(Buffer*)(&tLocal5));
    sub_0000000143DCF6D0(&tLocal1);
    return pArg2;
}

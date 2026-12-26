// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_145330950;
struct Object_145677E30_1;
struct Object_1453314B0;
struct Object_1453314B0_1;
struct Object_1453314B0_2;
struct Object_1453314B0_3;
struct Object_1453314B0_4;
struct Object_1453314B0_5;
struct Object_145330950
{
    Object_145330950(void*, void*, void*);   // 0x0000000145330950
    Object_145330950(const Object_145330950&);
    void* _unk0x00[4];
};
struct Object_1453314B0
{
    long long _unk0x00[10];
};
struct Object_1453314B0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x27];
    Object_1453314B0_3* p50;            // 0x50
    unsigned char n58;                  // 0x58
    char _unk0x59[0xF];
    void* p68;                          // 0x68
};
struct Object_1453314B0_2
{
    long long _unk0x00[5];
};
struct Object_1453314B0_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x17];
    void* p20;                          // 0x20
    char _unk0x28[0x10];
    void* p38;                          // 0x38
    Object_1453314B0_5* p40;            // 0x40
    char _unk0x48[0x30];
    unsigned char n78;                  // 0x78
};
struct Object_1453314B0_4
{
    long long _unk0x00[5];
};
struct Object_1453314B0_5
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Interface_1453314B0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*);
};
struct Interface_1453314B0_1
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
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
unsigned int sub_0000000142A16CE0();   // 0x0000000142A16CE0
void* sub_0000000142A16D80(void*, int);   // 0x0000000142A16D80
void* sub_0000000143C60060(int, int);   // 0x0000000143C60060
void sub_000000014532FA10(void*, Object_145330950);   // 0x000000014532FA10
// iblis: differs an object is passed by value
void sub_0000000145331250(void*);   // 0x0000000145331250
void* sub_0000000145331370(void*);   // 0x0000000145331370
void* sub_0000000145331390(void*);   // 0x0000000145331390
void sub_0000000145332A90(void*, void*);   // 0x0000000145332A90
void sub_0000000145332E00(void*, void*);   // 0x0000000145332E00
void sub_0000000145332F60(void*, void*);   // 0x0000000145332F60
void sub_00000001453330C0(void*, unsigned char);   // 0x00000001453330C0
void sub_0000000145333100(void*, void*);   // 0x0000000145333100
void sub_0000000145675A60(void*);   // 0x0000000145675A60
void sub_0000000145675AB0(void*);   // 0x0000000145675AB0
void sub_0000000145677E30(Object_145677E30_1*, void*, void*);   // 0x0000000145677E30

// 0x00000001453314B0
void sub_00000001453314B0(Object_1453314B0_1* pArg1, int nArg2)
{
    if (nArg2 == 1)
    {
        Object_1453314B0 tLocal1;
        sub_0000000145675A60(&tLocal1);
        sub_0000000145333100(&tLocal1, &pArg1->n00);
        sub_0000000145332F60(&tLocal1, &pArg1->n28);
        Object_1453314B0_2 tLocal2;
        sub_0000000145332E00(&tLocal1, sub_0000000142A16D80(&tLocal2, sub_0000000142A16CE0()));
        FreeBuffer(*(Buffer*)(&tLocal2));
        void* pLocal3 = &pArg1->p50->n08;
        Object_1453314B0_4 tLocal4;
        sub_000000014532FA10(&tLocal4, Object_145330950{ &pArg1->n58, pArg1->p50, &pArg1->p68 });
        sub_0000000145677E30((Object_145677E30_1*)pLocal3, &tLocal1, &tLocal4);
        sub_0000000145331250(&tLocal4);
        sub_0000000145675AB0(&tLocal1);
        return;
    }
    void* pLocal5 = sub_0000000143C60060(6, 9);
    void* pLocal6 = sub_0000000145331370(&pArg1->n58);
    sub_00000001453330C0(pLocal6, 0);
    void* pLocal7 = sub_0000000145331370(&pArg1->n58);
    sub_0000000145332A90(pLocal7, pLocal5);
    ((Interface_1453314B0*)pArg1->p50->p38)->vf2(sub_0000000145331390(&pArg1->n58));
    void* pLocal8 = &pArg1->p50->p40;
    ((void (*)(void*, void*, void*, void*))pArg1->p50->p40->p10)(pLocal8, pArg1->p68, pLocal5, (void*)"[INTERNAL] Failed to start session with IGR server [Connection Failed]");
    pArg1->p50->n78 = 0;
    ((Interface_1453314B0_1*)pArg1->p50->p20)->vf15();
}

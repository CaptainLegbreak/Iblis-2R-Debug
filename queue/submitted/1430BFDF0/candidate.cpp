// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14101D820;
struct Object_14101D960;
struct Object_1430BFDF0;
struct Object_1430BFDF0_1;
struct Object_1430BFDF0
{
    long long _unk0x00[10];
};
struct Object_1430BFDF0_1
{
    void* p00;                          // 0x00
    void* _unk0x08[3];
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
};
struct Interface_1430BFDF0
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
    virtual void vf10(void*, void*);
};

void* sub_000000014101D820(Object_14101D820*);   // 0x000000014101D820
void* sub_000000014101D960(Object_14101D960*);   // 0x000000014101D960
void* sub_000000014101EE10(void*, void*);   // 0x000000014101EE10
void sub_00000001430BFAD0(void*, void*, void*, int);   // 0x00000001430BFAD0

// 0x00000001430BFDF0
void sub_00000001430BFDF0(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    Object_1430BFDF0 tLocal1;
    sub_000000014101D820((Object_14101D820*)(&tLocal1));
    ((Interface_1430BFDF0*)pArg2)->vf10(pArg3, &tLocal1);
    Object_1430BFDF0_1 tLocal2;
    sub_000000014101D960((Object_14101D960*)(&tLocal2));
    sub_000000014101EE10(&tLocal2.n20, (void*)"Entire View");
    tLocal2.p00 = pArg3;
    sub_00000001430BFAD0(pArg1, pArg2, &tLocal2, nArg4);
}

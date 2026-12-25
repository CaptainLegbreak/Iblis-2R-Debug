// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143472160;
struct Object_143472160
{
    char _unk0x00[0x150];
    unsigned char n150;                 // 0x150
};
struct Interface_143472160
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
    virtual int vf11();
};

void sub_00000001434724E0(void*, int);   // 0x00000001434724E0
void* sub_00000001434747B0(void*);   // 0x00000001434747B0

// 0x0000000143472160
void sub_0000000143472160(Object_143472160* pArg1)
{
    void* pLocal1 = sub_00000001434747B0(&pArg1->n150);
    sub_00000001434724E0(pArg1, ((Interface_143472160*)pLocal1)->vf11());
}

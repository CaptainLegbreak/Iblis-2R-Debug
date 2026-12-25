// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct Object_1434DBF20;
struct Object_1434E56C0;
struct Object_1434DB920;
struct Object_1434DB920_1;
struct Object_1434DB920
{
    void* p00;                          // 0x00
    char _unk0x08[0x58];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x17];
    unsigned char n78;                  // 0x78
};
struct Object_1434DB920_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Interface_1434DB920
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};

extern char g_0000000148207A20[];   // 0x0000000148207A20
void sub_00000001434DB4C0(void*);   // 0x00000001434DB4C0
void sub_00000001434DB520(void*);   // 0x00000001434DB520
void sub_00000001434DBF20(Object_1434DBF20*);   // 0x00000001434DBF20
void* sub_00000001434DFDB0(void*);   // 0x00000001434DFDB0
void* sub_00000001434E4DC0(void*);   // 0x00000001434E4DC0
void* sub_00000001434E56C0(Object_1434E56C0*);   // 0x00000001434E56C0

// 0x00000001434DB920
void sub_00000001434DB920(Object_1434DB920* pArg1) noexcept
{
    pArg1->p00 = g_0000000148207A20;
    void* pLocal1 = &pArg1->n78;
    Object_1434DB920_1* pLocal2 = (Object_1434DB920_1*)sub_00000001434E4DC0(pLocal1);
    void* pLocal3 = sub_00000001434E56C0((Object_1434E56C0*)pLocal1);
    for (; pLocal2 != pLocal3; pLocal2 = (Object_1434DB920_1*)(&pLocal2->n08))
    {
        void* pLocal4 = pLocal2->p00;
        void* pLocal5 = sub_00000001434DFDB0(pArg1);
        ((Interface_1434DB920*)pLocal5)->vf4(pLocal4);
    }
    sub_00000001434DB4C0(&pArg1->n78);
    sub_00000001434DB520(&pArg1->n60);
    sub_00000001434DBF20((Object_1434DBF20*)pArg1);
}

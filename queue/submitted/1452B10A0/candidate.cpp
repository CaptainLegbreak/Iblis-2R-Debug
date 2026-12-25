// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1452AD6E0_1;
struct Object_1452AD780;
struct Object_1452B10A0;
struct Object_1452B10A0_1;
struct Object_1452B10A0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1452B10A0_1
{
    void* _unk0x00[2];
};
struct Interface_1452B10A0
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
    virtual bool vf10();
};

void* sub_00000001403C03E0_Result(void*, void*, void*);   // 0x00000001403BEC40
void sub_00000001452AD6E0(Object_1452AD6E0_1*, void*);   // 0x00000001452AD6E0
void sub_00000001452AD780(Object_1452AD780*);   // 0x00000001452AD780

// 0x00000001452B10A0
int sub_00000001452B10A0(Object_1452B10A0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1->p08;
    Object_1452B10A0_1 tLocal3;
    void* pLocal2 = sub_00000001403C03E0_Result(&tLocal3, pArg2, pArg3);
    sub_00000001452AD6E0((Object_1452AD6E0_1*)pLocal1, pLocal2);
    if (!((Interface_1452B10A0*)pArg1)->vf10())
    {
        sub_00000001452AD780((Object_1452AD780*)pArg1->p08);
    }
    return 0;
}

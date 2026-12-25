// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432B38C0;
struct Object_1432B38C0
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    unsigned char n30;                  // 0x30
};
struct Interface_1432B38C0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(void*);
};

void sub_00000001432AB6C0(void*, void*);   // 0x00000001432AB6C0

// 0x00000001432B38C0
void* sub_00000001432B38C0(Object_1432B38C0* pArg1, void* pArg2)
{
    void* pLocal1 = 0;
    sub_00000001432AB6C0(&pArg1->n30, &pLocal1);
    ((Interface_1432B38C0*)pArg1->p28)->vf5(pArg2);
    return pArg2;
}

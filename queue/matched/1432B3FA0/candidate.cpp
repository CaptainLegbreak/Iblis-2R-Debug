// The code of 0x000000014328E690 with other addresses and constants; the names are placeholders.
struct Object_1432B3FA0;
struct Object_1432B3FA0
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};
struct Interface_1432B3FA0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf65(void*, void*);
};


// 0x00000001432B3FA0
void sub_00000001432B3FA0(Object_1432B3FA0* pArg1, void* pArg2, void* pArg3)
{
    ((Interface_1432B3FA0*)pArg1->p28)->vf65(pArg2, pArg3);
}

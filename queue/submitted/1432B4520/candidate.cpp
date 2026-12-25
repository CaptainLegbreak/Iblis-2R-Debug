// The code of 0x000000014328E690 with other addresses and constants; the names are placeholders.
struct Object_1432B4520;
struct Object_1432B4520
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};
struct Interface_1432B4520
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf65(void*, void*);
};


// 0x00000001432B4520
void sub_00000001432B4520(Object_1432B4520* pArg1, void* pArg2, void* pArg3)
{
    ((Interface_1432B4520*)pArg1->p28)->vf65(pArg2, pArg3);
}

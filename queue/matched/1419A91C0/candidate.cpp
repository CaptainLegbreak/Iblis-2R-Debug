// Calls the object's seventh virtual (+0x30) (tail call).

struct sub_00000001419A91C0_Object
{
    virtual void vf00();
    virtual void vf08();
    virtual void vf10();
    virtual void vf18();
    virtual void vf20();
    virtual void vf28();
    virtual void vf30();
};

// 0x00000001419A91C0
void sub_00000001419A91C0(sub_00000001419A91C0_Object* pObject)
{
    pObject->vf30();
}

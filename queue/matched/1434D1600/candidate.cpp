// Hands the object to the third virtual function of the owner its eleventh virtual function returns.

struct sub_00000001434D1600_Object;

struct sub_00000001434D1600_Owner
{
    virtual void Virtual0();
    virtual void Virtual1();
    virtual void Virtual2(sub_00000001434D1600_Object* pObject);
};

struct sub_00000001434D1600_Object
{
    virtual void Virtual0();
    virtual void Virtual1();
    virtual void Virtual2();
    virtual void Virtual3();
    virtual void Virtual4();
    virtual void Virtual5();
    virtual void Virtual6();
    virtual void Virtual7();
    virtual void Virtual8();
    virtual void Virtual9();
    virtual sub_00000001434D1600_Owner* Virtual10();

    void Release();
};

// 0x00000001434D1600
void sub_00000001434D1600_Object::Release()
{
    sub_00000001434D1600_Owner* pOwner = Virtual10();
    pOwner->Virtual2(this);
}

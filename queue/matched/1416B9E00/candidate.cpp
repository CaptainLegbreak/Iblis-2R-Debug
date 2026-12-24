// In state 5 (+0x300) runs 0x1408F9CE0 first; then the object's virtual at +0xC0 and 0x1408D0F10. Written from the
// disassembly.

struct sub_00000001416B9E00_Object;
void sub_00000001416BBB40(sub_00000001416B9E00_Object* pObject);   // 0x00000001416BBB40
void sub_00000001416855E0(sub_00000001416B9E00_Object* pObject);   // 0x00000001416855E0

struct sub_00000001416B9E00_Object
{
    virtual void Virtual00(); virtual void Virtual01(); virtual void Virtual02(); virtual void Virtual03();
    virtual void Virtual04(); virtual void Virtual05(); virtual void Virtual06(); virtual void Virtual07();
    virtual void Virtual08(); virtual void Virtual09(); virtual void Virtual10(); virtual void Virtual11();
    virtual void Virtual12(); virtual void Virtual13(); virtual void Virtual14(); virtual void Virtual15();
    virtual void Virtual16(); virtual void Virtual17(); virtual void Virtual18(); virtual void Virtual19();
    virtual void Virtual20(); virtual void Virtual21(); virtual void Virtual22(); virtual void Virtual23();
    virtual void Virtual24();
    char _unk0x008[0x2F8];
    int nState;                                      // +0x300
};

// 0x00000001416B9E00
void sub_00000001416B9E00(sub_00000001416B9E00_Object* pObject)
{
    if (pObject->nState == 5)
        sub_00000001416BBB40(pObject);
    pObject->Virtual24();
    sub_00000001416855E0(pObject);
}

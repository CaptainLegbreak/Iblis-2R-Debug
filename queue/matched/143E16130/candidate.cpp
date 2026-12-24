// Resets the object through 0x140BFFE60 with two zeros, then sets its state (+8) to 2.

struct sub_0000000143E16130_Object
{
    void* pUnk0x00;                                  // +0x00
    int nState;                                      // +0x08
};

void sub_0000000143E16AA0(sub_0000000143E16130_Object* pObject, void* pFirst, void* pSecond);   // 0x0000000143E16AA0

// 0x0000000143E16130
void sub_0000000143E16130(sub_0000000143E16130_Object* pObject)
{
    sub_0000000143E16AA0(pObject, nullptr, nullptr);
    pObject->nState = 2;
}

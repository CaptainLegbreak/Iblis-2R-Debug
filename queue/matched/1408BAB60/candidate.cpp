// Runs 0x1402A98A0 on the object, then clears its flag at +0x632.

struct sub_00000001408BAB60_Object
{
    char _unk0x000[0x632];
    bool bFlag632;                                   // +0x632
};

void sub_000000014088DEA0(sub_00000001408BAB60_Object* pObject);   // 0x000000014088DEA0

// 0x00000001408BAB60
void sub_00000001408BAB60(sub_00000001408BAB60_Object* pObject)
{
    sub_000000014088DEA0(pObject);
    pObject->bFlag632 = false;
}

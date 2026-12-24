// Runs 0x140A7CA50 unless the flag at +0x1E8 is set, and reports success.

struct sub_0000000141D9F510_Object
{
    char _unk0x000[0x1E8];
    bool bFlag1E8;                                   // +0x1E8
};

void sub_0000000141BF6DB0(sub_0000000141D9F510_Object* pObject);   // 0x0000000141BF6DB0

// 0x0000000141D9F510
bool sub_0000000141D9F510(sub_0000000141D9F510_Object* pObject)
{
    if (!pObject->bFlag1E8)
    {
        sub_0000000141BF6DB0(pObject);
    }
    return true;
}

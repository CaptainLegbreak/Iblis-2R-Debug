struct Obj_140AAFED0 { char pad[0x140]; unsigned long long nLimit; unsigned long long nValue; };

// 0x00000001435204A0
bool sub_00000001435204A0(Obj_140AAFED0* p, unsigned long long nValue)
{
    if (p->nValue > p->nLimit)
        return false;
    p->nValue = nValue;
    return true;
}

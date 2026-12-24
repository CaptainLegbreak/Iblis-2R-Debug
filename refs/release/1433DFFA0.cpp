// Starting point from Iblis-2R, Release 0x140A4B030 (another build of the same source): right about what the function does, not about Debug's exact form.
class Obj {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06();
    virtual bool Query(int* p);
    char pad[0x13C - 8];
    int nBusy;
};

// 0x00000001433DFFA0
bool sub_00000001433DFFA0(Obj* o)
{
    if (o->nBusy > 0)
        return false;
    int n = 0;
    return o->Query(&n);
}

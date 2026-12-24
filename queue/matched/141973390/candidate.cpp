struct Entry14074CAC0 { char data[0x400]; };
struct Obj14074CAC0
{
    char pad0[0x814];
    Entry14074CAC0 aEntries[1];
};

// 0x0000000141973390
Entry14074CAC0* sub_0000000141973390(Obj14074CAC0* pThis, int nIndex)
{
    return &pThis->aEntries[nIndex];
}

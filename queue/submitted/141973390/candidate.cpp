struct Entry14074CAC0 { char data[0x400]; };
struct Obj14074CAC0
{
    char pad0[0x814];
    Entry14074CAC0 aEntries[1];
};

namespace crashy { namespace Report { Entry14074CAC0* attachment(Obj14074CAC0* pThis, int nIndex); } }

// 0x0000000141973390
Entry14074CAC0* crashy::Report::attachment(Obj14074CAC0* pThis, int nIndex)
{
    return &pThis->aEntries[nIndex];
}

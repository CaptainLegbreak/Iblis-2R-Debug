// Moves the record of a desecrated level: whether it is one, its number, and the rest through the shared copy.
// iblis: std:c++17
void CopyChildren(void* ptDest, const void* ptSrc);   // 0x0000000140C932D0
// iblis: differs the records it takes are written out in this unit

struct D2DesecratedDataStrc
{
    bool desecrated;                        // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08

    D2DesecratedDataStrc& operator=(D2DesecratedDataStrc&& tOther);
};

// 0x0000000140D8B500
D2DesecratedDataStrc& D2DesecratedDataStrc::operator=(D2DesecratedDataStrc&& tOther)
{
    desecrated = tOther.desecrated;
    n04 = tOther.n04;
    CopyChildren(&n08, &tOther.n08);
    return *this;
}

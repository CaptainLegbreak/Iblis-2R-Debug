// The number that goes with one of three monster classes, 0 for any other.
// 0x0000000140E312C0
int sub_0000000140E312C0(int nClassId)
{
    switch (nClassId)
    {
    case 23:
        return 10;
    case 56:
        return 11;
    case 27:
        return 12;
    }
    return 0;
}

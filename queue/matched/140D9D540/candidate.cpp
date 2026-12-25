// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2CoordStrc;
struct D2GameStrc;
struct ROOM;

int sub_0000000140EA3C60(D2GameStrc*, D2CoordStrc*, ROOM**);   // 0x0000000140EA3C60

// 0x0000000140D9D540
int sub_0000000140D9D540(void* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    if (nArg3 == 73)
    {
        return sub_0000000140EA3C60((D2GameStrc*)pArg1, (D2CoordStrc*)pArg2, (ROOM**)pArg4);
    }
    return 0;
}

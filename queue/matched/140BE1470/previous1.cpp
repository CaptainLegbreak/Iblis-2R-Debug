// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ItemsTxt;
struct UNIT;
struct Object_140BE1470;
struct Object_140BE1470
{
    char _unk0x00[0x13A];
    unsigned char n13A;                 // 0x13A
};

D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10

// 0x0000000140BE1470
bool sub_0000000140BE1470(void* pArg1, void* pArg2)
{
    int nLocal1 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp", 0x4CC);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140BE1470* pLocal3 = (Object_140BE1470*)DATATBLS_GetItemsTxtRecord(nLocal2, nLocal1);
    if (pLocal3 && pLocal3->n13A)
    {
        return false;
    }
    return true;
}

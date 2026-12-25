// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2Record141374A40Strc;
struct Object_1410CA130;
struct Object_142FAE870;
struct Object_142FAE870_1;
struct Object_142FAE870_2;
struct Object_142FAE870_3;
struct Object_142FAE870;
struct Object_142FAE870
{
    int _unk0x00[3];
};
struct Object_142FAE870_1
{
    void* _unk0x00[1];
    int _unk0x08;
    unsigned char n0C;                  // 0x0C
    unsigned char _unk0x0D;
    unsigned short _unk0x0E;
    void* _unk0x10[1];
};
struct Object_142FAE870_2
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};
struct Object_142FAE870_3
{
    void* p00;                          // 0x00
};

void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
void sub_00000001410CA130(Object_1410CA130*, void*, void*, int);   // 0x00000001410CA130
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350

// 0x0000000142FAE870
void sub_0000000142FAE870(Object_142FAE870_3* pArg1, int nArg2, Object_142FAE870_2* pArg3, void* pArg4)
{
    Object_142FAE870_1 tLocal1;
    *(Object_142FAE870*)(&tLocal1) = *(Object_142FAE870*)pArg3;
    *(Object_142FAE870*)(&tLocal1.n0C) = *(Object_142FAE870*)(&pArg3->n0C);
    Object_142FAE870 tLocal2;
    tLocal2 = *(Object_142FAE870*)pArg1->p00;
    void* pLocal3 = sub_0000000142B78350();
    void* pLocal4 = sub_00000001406E8540((D2Record141374A40Strc*)pArg4);
    sub_00000001410CA130((Object_1410CA130*)pLocal3, pLocal4, &tLocal1, 0);
}

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct D2StatListStrc;
struct Object_1404443E0;
struct Object_1408E1EE0;
struct Object_1408E2110;
struct UNIT;
struct Object_1408E4270;
struct Object_1408E4270_1;
struct Object_1404443E0
{
    Object_1404443E0(void*);   // 0x00000001404443E0
    Object_1404443E0(const Object_1404443E0&);
    void* _unk0x00[1];
};
struct Object_1408E4270
{
    long long _unk0x00[1];
};
struct Object_1408E4270_1
{
    long long _unk0x00[1];
};

struct Temp_140446210
{
    Temp_140446210(const int&);   // 0x0000000140444380
    // iblis: differs a constructor
    ~Temp_140446210();   // 0x0000000140446210
    alignas(8) char aData[8];
};
Temp_140446210 Made_140385240(unsigned char);   // 0x0000000140385240
// iblis: differs a constructor
extern unsigned char g_0000000145CB5587;   // 0x0000000145CB5587
void sub_0000000140446210(void*);   // 0x0000000140446210
void* DataTablesGetItemStatCost(unsigned char, int);   // 0x0000000140506D80
int sub_00000001408E1EE0(UNIT*, int, int, Object_1408E1EE0*, Object_1404443E0, unsigned char);   // 0x00000001408E1EE0
// iblis: differs an object is passed by value
int sub_00000001408E2110(UNIT*, D2StatListStrc*, int, int, Object_1408E2110*, int*);   // 0x00000001408E2110
bool sub_00000001408E7910(void*, void*, int, int, int, unsigned char, void*, int);   // 0x00000001408E7910
void* sub_00000001408ECCD0(void*, void*);   // 0x00000001408ECCD0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830

// 0x00000001408E4270
int sub_00000001408E4270(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, void* pArg7, int nArg8)
{
    ((unsigned char*)pArg7)[0] = 0;
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pArg1);
    void* pLocal4 = DataTablesGetItemStatCost(nLocal3, nArg3);
    if (!pLocal4)
    {
        return 0;
    }
    Object_1408E4270 tLocal5;
    sub_00000001408ECCD0(&tLocal5, (void*)&(const Temp_140446210&)(nArg8 == 1 ? Temp_140446210(1) : Made_140385240(g_0000000145CB5587)));
    Object_1408E4270_1 tLocal6;
    sub_00000001408ECCD0(&tLocal6, (void*)&(const Temp_140446210&)(nArg8 == 1 ? Temp_140446210(99) : Made_140385240(g_0000000145CB5587)));
    nArg5 = sub_00000001408E1EE0((UNIT*)pArg1, nArg3, nArg5, (Object_1408E1EE0*)pLocal4, Object_1404443E0(&tLocal5), 1);
    nArg6 = sub_00000001408E1EE0((UNIT*)pArg1, nArg3, nArg6, (Object_1408E1EE0*)pLocal4, Object_1404443E0(&tLocal6), 1);
    int nLocal7 = 1;
    int nLocal8 = sub_00000001408E2110((UNIT*)pArg1, (D2StatListStrc*)pArg2, nArg3, nArg5, (Object_1408E2110*)pLocal4, &nLocal7);
    if (nLocal8 && !nLocal7)
    {
        int nLocal1 = 0;
        sub_0000000140446210(&tLocal6);
        sub_0000000140446210(&tLocal5);
        return nLocal1;
    }
    int nLocal2 = sub_00000001408E7910(pArg1, pLocal4, nArg5, nArg6, nArg4, nLocal8 ? true : false, pArg7, nArg8);
    sub_0000000140446210(&tLocal6);
    sub_0000000140446210(&tLocal5);
    return nLocal2;
}

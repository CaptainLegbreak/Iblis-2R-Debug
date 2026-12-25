// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2Record1403C3FE0Strc;
struct Object_140476C20;
struct Object_140641980_1;
struct Object_143FAB800;
struct Object_143FAB800
{
    long long _unk0x00[8];
};

struct Element_140473FA0
{
    ~Element_140473FA0();   // 0x0000000140477470
    void* _unk0x00[1];
};
void* sub_0000000140476C20(Object_140476C20*);   // 0x0000000140476C20
bool sub_0000000140641980(Object_140641980_1*, void*);   // 0x0000000140641980
unsigned char sub_0000000143FAB880(void**, D2Record1403C3FE0Strc*);   // 0x0000000143FAB880

// 0x0000000143FAB800
unsigned char sub_0000000143FAB800(void* pArg1, void* pArg2)
{
    Object_143FAB800 tLocal1;
    sub_0000000140476C20((Object_140476C20*)(&tLocal1));
    sub_0000000140641980((Object_140641980_1*)(&tLocal1), pArg2);
    unsigned char nLocal2 = sub_0000000143FAB880((void**)pArg1, (D2Record1403C3FE0Strc*)(&tLocal1));
    ((Element_140473FA0*)(&tLocal1))->Element_140473FA0::~Element_140473FA0();
    return (unsigned char)nLocal2;
}

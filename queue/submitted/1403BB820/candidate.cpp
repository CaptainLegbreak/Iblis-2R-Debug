// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DynamicPathStrc;
struct Object_14068CE50;
struct sub_00000001403BB7C0_State;
struct sub_00000001419E3DB0_Object;
struct Object_1403BB820;
struct Object_1403BB820_1;
struct Object_1403BB820_2;
struct Object_1403BB820_1;
struct Object_1403BB820
{
    char _unk0x00[0xBC];
    int nBC;                            // 0xBC
};
struct Object_1403BB820_1
{
    long long _unk0x00[5];
};
struct Object_1403BB820_2
{
    void* _unk0x00[5];
};

extern void* g_0000000149D32D98;   // 0x0000000149D32D98
extern void* g_0000000149D32DA0;   // 0x0000000149D32DA0
void* sub_00000001403622E0(void*);   // 0x00000001403622E0
sub_00000001403BB7C0_State* sub_00000001403C13A0();   // 0x00000001403C13A0
void* sub_000000014068CE50(Object_14068CE50*, int, int, float, float, void*);   // 0x000000014068CE50
int sub_00000001419E3D10(D2DynamicPathStrc*);   // 0x00000001419E3D10
float sub_00000001419E3DB0(sub_00000001419E3DB0_Object const*);   // 0x00000001419E3DB0

// 0x00000001403BB820
void* sub_00000001403BB820(void* pArg1, float fArg2)
{
    int nLocal1 = sub_00000001419E3D10((D2DynamicPathStrc*)g_0000000149D32D98);
    float fLocal2 = sub_00000001419E3DB0((sub_00000001419E3DB0_Object const*)g_0000000149D32DA0);
    float fLocal3 = (float)((Object_1403BB820*)sub_00000001403C13A0())->nBC;
    void* pLocal4 = sub_00000001403622E0((void*)(unsigned long long)(1000.0f * fLocal2));
    Object_1403BB820_2 tLocal5;
    Object_1403BB820_1 tLocal6;
    tLocal6 = *(Object_1403BB820_1*)sub_000000014068CE50((Object_14068CE50*)(&tLocal5), nLocal1, 0, fLocal3, fArg2, pLocal4);
    *(Object_1403BB820_1*)pArg1 = tLocal6;
    return pArg1;
}

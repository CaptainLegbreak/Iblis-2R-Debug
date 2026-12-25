// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140DFE130;
struct Object_140DFE130_1;
struct Object_140DFE250;
struct Object_140DFE250
{
    void* _unk0x00[3];
};

struct Second_140A052F0
{
    ~Second_140A052F0();   // 0x0000000140A052F0
    void* _unk0x00[1];
};
void sub_0000000140A09BB0(void*, void*);   // 0x0000000140A09BB0
void* sub_0000000140DFE130(Object_140DFE130*, Object_140DFE130_1*, void*);   // 0x0000000140DFE130

// 0x0000000140DFE250
void* sub_0000000140DFE250(void* pArg1, void* pArg2)
{
    Object_140DFE250 tLocal2;
    void* pLocal1 = sub_0000000140DFE130((Object_140DFE130*)(&tLocal2), (Object_140DFE130_1*)pArg2, 0);
    sub_0000000140A09BB0(pLocal1, pArg1);
    ((Second_140A052F0*)(&tLocal2))->Second_140A052F0::~Second_140A052F0();
    return pArg1;
}

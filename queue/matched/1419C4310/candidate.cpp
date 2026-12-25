// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419C4310;
struct Object_1419C4310_1;
struct Object_1419C4310
{
    void* _unk0x00[4];
};
struct Object_1419C4310_1
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};

void sub_00000001419B4B60(void*);   // 0x00000001419B4B60
void* sub_00000001419B6490(void*, void*, void*);   // 0x00000001419B6490
void* sub_00000001419C3AC0(void*, void*);   // 0x00000001419C3AC0

// 0x00000001419C4310
void* sub_00000001419C4310(Object_1419C4310_1* pArg1, void* pArg2)
{
    Object_1419C4310 tLocal2;
    void* pLocal1 = sub_00000001419C3AC0(pArg1, &tLocal2);
    void* pLocal3 = pArg1->p28;
    sub_00000001419B6490(pLocal1, pArg2, pLocal3);
    sub_00000001419B4B60(&tLocal2);
    return pArg2;
}

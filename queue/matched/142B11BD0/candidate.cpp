// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142B11BD0;
struct Object_142B11BD0_1;
struct Object_142B11BD0_2;
struct Object_142B11BD0_3;
struct Object_142B11BD0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_142B11BD0_1
{
    void* p00;                          // 0x00
};
struct Object_142B11BD0_2
{
    void* p00;                          // 0x00
};
struct Object_142B11BD0_3
{
    void* _unk0x00[1];
};

void* sub_0000000140F7EAB0(void*);   // 0x0000000140F7EAB0
void* sub_0000000142B12BC0(void*);   // 0x0000000142B12BC0

// 0x0000000142B11BD0
void* sub_0000000142B11BD0(Object_142B11BD0* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = ((Object_142B11BD0_1*)sub_0000000140F7EAB0(pArg2))->p00;
    *(Object_142B11BD0_3*)&pArg1->p08 = *(Object_142B11BD0_3*)&((Object_142B11BD0_2*)sub_0000000142B12BC0(pArg3))->p00;
    return pArg1;
}

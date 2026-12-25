// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1410BBC70;
struct Object_1410BBC70_1;
struct Object_1410BBC70_2;
struct Object_1410BBC70_3;
struct Object_1410BBC70
{
    void* p00;                          // 0x00
    float f08;                          // 0x08
};
struct Object_1410BBC70_1
{
    void* p00;                          // 0x00
};
struct Object_1410BBC70_2
{
    void* _unk0x00[1];
};
struct Object_1410BBC70_3
{
    float f00;                          // 0x00
};

void* sub_000000014055BBE0(void*);   // 0x000000014055BBE0
void* sub_000000014060AE20(void*);   // 0x000000014060AE20

// 0x00000001410BBC70
void* sub_00000001410BBC70(Object_1410BBC70* pArg1, void* pArg2, void* pArg3)
{
    *(Object_1410BBC70_2*)&pArg1->p00 = *(Object_1410BBC70_2*)&((Object_1410BBC70_1*)sub_000000014055BBE0(pArg2))->p00;
    pArg1->f08 = ((Object_1410BBC70_3*)sub_000000014060AE20(pArg3))->f00;
    return pArg1;
}

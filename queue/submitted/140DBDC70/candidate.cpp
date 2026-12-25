// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140DBDC70;
struct Object_140DBDC70_1;
struct Object_140DBDC70_2;
struct Object_140DBDC70
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_140DBDC70_1
{
    void* p00;                          // 0x00
};
struct Object_140DBDC70_2
{
    void* p00;                          // 0x00
};

void* sub_0000000140DC1EC0(void*);   // 0x0000000140DC1EC0
void* sub_0000000140DC1ED0(void*);   // 0x0000000140DC1ED0

// 0x0000000140DBDC70
void* sub_0000000140DBDC70(Object_140DBDC70* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = ((Object_140DBDC70_1*)sub_0000000140DC1EC0(pArg2))->p00;
    pArg1->p08 = ((Object_140DBDC70_2*)sub_0000000140DC1ED0(pArg3))->p00;
    return pArg1;
}

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406C6B80;
struct Object_1406C6B80_1;
struct Object_1406C6B80
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1406C6B80_1
{
    void* p00;                          // 0x00
};

void* sub_0000000140600B90(void*);   // 0x0000000140600B90
void* sub_00000001406C7210(void*);   // 0x00000001406C7210
void* sub_00000001406C7EE0(void*);   // 0x00000001406C7EE0

// 0x00000001406C6B80
void* sub_00000001406C6B80(Object_1406C6B80* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = ((Object_1406C6B80_1*)sub_0000000140600B90(pArg2))->p00;
    pArg1->p08 = sub_00000001406C7EE0(sub_00000001406C7210(pArg3));
    return pArg1;
}

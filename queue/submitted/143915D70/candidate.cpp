// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439201A0;
struct Object_143915D70;
struct Object_143915D70_1;
struct Object_143915D70
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_143915D70_1
{
    void* p00;                          // 0x00
};

void sub_00000001439201A0(Object_1439201A0*);   // 0x00000001439201A0
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000143915D70
void* sub_0000000143915D70(Object_143915D70* pArg1, Object_143915D70_1* pArg2)
{
    pArg1->p08 = 0;
    sub_00000001439201A0((Object_1439201A0*)pArg1);
    memcpy(pArg1->p00, pArg2->p00, 256);
    return pArg1;
}

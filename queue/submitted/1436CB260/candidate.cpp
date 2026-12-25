// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436CB260;
struct Object_1436CB260
{
    void* p00;                          // 0x00
};


// 0x00000001436CB260
void sub_00000001436CB260(Object_1436CB260* pArg1, void* pArg2)
{
    pArg2 = (char*)pArg2 - 116444736000000000;
    pArg2 = (void*)((long long)pArg2 / 0x989680);
    pArg1->p00 = pArg2;
}

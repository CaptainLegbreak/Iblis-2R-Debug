// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143957A60;
struct Object_143957A60_1;
struct Object_143957A60
{
    void* p00;                          // 0x00
};
struct Object_143957A60_1
{
    void* p00;                          // 0x00
};

void sub_00000001439578A0(void*, void*, void*, void*, unsigned char);   // 0x00000001439578A0
void* sub_0000000143957D40(void*);   // 0x0000000143957D40
void* sub_0000000143957DD0(void*);   // 0x0000000143957DD0

// 0x0000000143957A60
void sub_0000000143957A60(void* pArg1, void* pArg2, Object_143957A60* pArg3, void* pArg4, unsigned char nArg5)
{
    pArg3->p00 = ((Object_143957A60_1*)sub_0000000143957DD0(pArg1))->p00;
    sub_00000001439578A0(pArg1, 0, (void*)((long long)((char*)pArg2 - (char*)pArg1) >> 3), sub_0000000143957D40(pArg4), nArg5);
}

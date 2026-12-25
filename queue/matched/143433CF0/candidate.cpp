// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143433CF0;
struct Object_143433CF0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};

void sub_0000000143403290(void*, void*, int);   // 0x0000000143403290

// 0x0000000143433CF0
void sub_0000000143433CF0(Object_143433CF0* pArg1, void* pArg2)
{
    sub_0000000143403290(pArg2, pArg1->p18, (int)((long long)((char*)pArg1->p20 - (char*)pArg1->p18) >> 1));
}

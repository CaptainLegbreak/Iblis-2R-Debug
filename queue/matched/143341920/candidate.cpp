// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143341920;
struct Object_143341920
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};

void* sub_0000000143309850(void*, int);   // 0x0000000143309850

// 0x0000000143341920
void sub_0000000143341920(void* pArg1, void* pArg2, void* pArg3)
{
    Object_143341920* pLocal1 = (Object_143341920*)sub_0000000143309850((char*)pArg1 - 32, 11);
    pLocal1->p10 = pArg2;
    pLocal1->p18 = pArg3;
}

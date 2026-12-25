// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1441B6FF0;
struct Object_1441B6FF0
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};

extern "C" void* memset(void*, int, unsigned long long);
void sub_0000000144153600(void*, void*);   // 0x0000000144153600

// 0x00000001441B6FF0
int sub_00000001441B6FF0(void* pArg1, Object_1441B6FF0* pArg2)
{
    if (pArg2)
    {
        if (pArg2->p00)
        {
            sub_0000000144153600(pArg1, pArg2->p00);
        }
        if (pArg2->p18)
        {
            sub_0000000144153600(pArg1, pArg2->p18);
        }
        if (pArg2->p20)
        {
            sub_0000000144153600(pArg1, pArg2->p20);
        }
        memset(pArg2, 0, 376);
    }
    return 0;
}

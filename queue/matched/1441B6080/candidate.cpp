// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1441B6080;
struct Object_1441B6080
{
    void* p00;                          // 0x00
};

extern "C" void* memset(void*, int, unsigned long long);
void sub_0000000144153600(void*, void*);   // 0x0000000144153600

// 0x00000001441B6080
int sub_00000001441B6080(void* pArg1, Object_1441B6080* pArg2)
{
    if (pArg2)
    {
        if (pArg2->p00)
        {
            sub_0000000144153600(pArg1, pArg2->p00);
        }
        memset(pArg2, 0, 32);
    }
    return 0;
}

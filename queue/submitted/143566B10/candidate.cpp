// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143566B10;
struct Object_143566B10
{
    void* p00;                          // 0x00
};

void sub_0000000141A0DF10(void*);   // 0x0000000141A0DF10

// 0x0000000143566B10
void sub_0000000143566B10(Object_143566B10* pArg1)
{
    void* pLocal1 = pArg1->p00;
    if (pLocal1)
    {
        pArg1->p00 = 0;
        sub_0000000141A0DF10(pLocal1);
    }
}

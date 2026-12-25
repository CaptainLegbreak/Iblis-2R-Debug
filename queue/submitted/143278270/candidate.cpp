// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431FD090;
struct Object_143278270;
struct Object_143278270
{
    void* p00;                          // 0x00
};

void sub_00000001431FD090(Object_1431FD090*, void*);   // 0x00000001431FD090

// 0x0000000143278270
void sub_0000000143278270(Object_143278270* pArg1)
{
    void* pLocal1 = pArg1->p00;
    do
    {
        sub_00000001431FD090((Object_1431FD090*)pLocal1, pArg1);
        pArg1 = 0;
    } while (false);
}

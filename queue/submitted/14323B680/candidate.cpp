// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431FD090;
struct Object_14323B680;
struct Object_14323B680
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

void sub_00000001431FD090(Object_1431FD090*, void*);   // 0x00000001431FD090

// 0x000000014323B680
void sub_000000014323B680(Object_14323B680* pArg1)
{
    void* pLocal1 = pArg1->p00;
    do
    {
        sub_00000001431FD090((Object_1431FD090*)pLocal1, pArg1->p08);
        pArg1->p08 = 0;
    } while (false);
}

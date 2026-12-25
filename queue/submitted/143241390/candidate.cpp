// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431FD090;
struct Object_143241390;
struct Object_143241390
{
    void* p00;                          // 0x00
    char _unk0x08[0x728];
    void* p730;                         // 0x730
    void* p738;                         // 0x738
};

void sub_00000001431FD090(Object_1431FD090*, void*);   // 0x00000001431FD090
void sub_000000014323EEB0(void*);   // 0x000000014323EEB0

// 0x0000000143241390
void sub_0000000143241390(Object_143241390* pArg1)
{
    void* pLocal1 = pArg1->p00;
    sub_000000014323EEB0(&pArg1->p00);
    if (pArg1->p738)
    {
        ((void (*)(void*))pArg1->p738)(pArg1->p730);
        do
        {
            sub_00000001431FD090((Object_1431FD090*)pLocal1, pArg1->p730);
            pArg1->p730 = 0;
        } while (false);
    }
}

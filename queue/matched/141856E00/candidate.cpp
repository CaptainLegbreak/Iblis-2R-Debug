// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


bool sub_00000001418567F0(void*, void*, void*);   // 0x00000001418567F0
// iblis: differs structs passed by value are written the way the compiler passes them
void sub_0000000141857D90(void*, void*);   // 0x0000000141857D90

// 0x0000000141856E00
void sub_0000000141856E00(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (sub_00000001418567F0(&pArg4, pArg2, pArg1))
    {
        sub_0000000141857D90(pArg2, pArg1);
    }
    if (sub_00000001418567F0(&pArg4, pArg3, pArg2))
    {
        sub_0000000141857D90(pArg3, pArg2);
        if (sub_00000001418567F0(&pArg4, pArg2, pArg1))
        {
            sub_0000000141857D90(pArg2, pArg1);
        }
    }
}

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17



// 0x00000001437E89D0
void sub_00000001437E89D0(int nArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5)
{
    if (nArg1 & 0x80000000)
    {
        ((void (*)(void*, void*, int))pArg2)(pArg3, pArg4, nArg5);
    }
}

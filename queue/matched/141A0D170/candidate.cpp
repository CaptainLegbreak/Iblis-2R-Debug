struct Object_141A0D170
{
    char a0000[0xF8];
    char a00F8[0x4064];
    unsigned short n415C;
    unsigned short n415E;
};
int sub_0000000141A0C600(Object_141A0D170*, void*, unsigned short, int*);   // 0x0000000141A0C600
// iblis: differs the types it is used with here
void sub_0000000141A0D130(Object_141A0D170*);   // 0x0000000141A0D130
// iblis: differs the types it is used with here
bool sub_0000000141A0CD60(int);   // 0x0000000141A0CD60
void sub_0000000141A0C850(Object_141A0D170*);   // 0x0000000141A0C850
// iblis: differs the types it is used with here
// 0x0000000141A0D170
bool sub_0000000141A0D170(Object_141A0D170* pArg1)
{
    Object_141A0D170* pLocal1 = pArg1;
    int nFree = pLocal1->n415C - pLocal1->n415E;
    char* pTarget = &pLocal1->a00F8[pLocal1->n415E];
    int nError = 0;
    int nRead = sub_0000000141A0C600(pArg1, pTarget, nFree, &nError);
    if (nRead == nFree)
    {
        sub_0000000141A0D130(pArg1);
        return true;
    }
    else if (nRead == -1)
    {
        if (!sub_0000000141A0CD60(nError))
        {
            return false;
        }
        else
        {
            sub_0000000141A0D130(pArg1);
            sub_0000000141A0C850(pArg1);
            return false;
        }
    }
    else if (nRead < nFree)
    {
        pLocal1->n415E = pLocal1->n415E + nRead;
        return false;
    }
    else
    {
        __assume(0);
        return false;
    }
}

struct Object_141A0D170;
struct Object_141A0D270 { char a0000[0xD8]; char a00D8[8]; };
int sub_0000000141A0C600(Object_141A0D170*, void*, unsigned short, int*);   // 0x0000000141A0C600
// iblis: differs the types it is used with here
void sub_0000000141A0D130(Object_141A0D170*);   // 0x0000000141A0D130
// iblis: differs the types it is used with here
bool sub_0000000141A0CD60(int);   // 0x0000000141A0CD60
void sub_0000000141A0C850(Object_141A0D170*);   // 0x0000000141A0C850
// iblis: differs the types it is used with here
void sub_0000000141A0D0C0(Object_141A0D170*, void*, int, int);   // 0x0000000141A0D0C0
// iblis: differs the types it is used with here
int sub_0000000141A0ECF0(void*, void*, unsigned short);   // 0x0000000141A0ECF0
// iblis: differs the types it is used with here
// 0x0000000141A0D270
bool sub_0000000141A0D270(Object_141A0D170* pArg1)
{
    Object_141A0D270* pLocal1 = (Object_141A0D270*)pArg1;
    char aBuffer[0x4064];
    int nSize = sub_0000000141A0ECF0(&pLocal1->a00D8, aBuffer, sizeof(aBuffer));
    if (nSize == 0)
    {
        return false;
    }
    int nError = 0;
    int nSent = sub_0000000141A0C600(pArg1, aBuffer, nSize, &nError);
    if (nSent == nSize)
    {
        return true;
    }
    else if (nSent == -1)
    {
        if (!sub_0000000141A0CD60(nError))
        {
            sub_0000000141A0D0C0(pArg1, aBuffer, nSize, 0);
            return false;
        }
        else
        {
            sub_0000000141A0D130(pArg1);
            sub_0000000141A0C850(pArg1);
            return false;
        }
    }
    else if (nSent < nSize)
    {
        sub_0000000141A0D0C0(pArg1, aBuffer, nSize, nSent);
        return false;
    }
    else
    {
        __assume(0);
        return false;
    }
}

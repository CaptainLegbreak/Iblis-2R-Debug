// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143427D50;

int sub_0000000143427B40(void*, void*, int);   // 0x0000000143427B40
void sub_0000000143427D50(Object_143427D50*, int);   // 0x0000000143427D50

// 0x0000000143427DB0
char sub_0000000143427DB0(void* pArg1, void* pArg2)
{
    int nLocal1 = sub_0000000143427B40(pArg1, pArg2, 0);
    if (nLocal1 >= 0)
    {
        sub_0000000143427D50((Object_143427D50*)pArg1, nLocal1);
        return 1;
    }
    return 0;
}

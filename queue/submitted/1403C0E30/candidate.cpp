// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403C0CD0;

void sub_00000001403C0CD0(Object_1403C0CD0*);   // 0x00000001403C0CD0
void operator delete(void*, unsigned long long);   // 0x00000001437D55F0

// 0x00000001403C0E30
void* sub_00000001403C0E30(void* pArg1, int nArg2)
{
    sub_00000001403C0CD0((Object_1403C0CD0*)((char*)pArg1 - 24));
    if (nArg2 & 1)
    {
        operator delete((char*)pArg1 - 24, 48);
    }
    return (char*)pArg1 - 24;
}

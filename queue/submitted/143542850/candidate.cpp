// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435472B0;

void* sub_0000000143544970(void*);   // 0x0000000143544970
int sub_00000001435471D0(void*);   // 0x00000001435471D0
// iblis: differs the caller keeps 4 bytes
void sub_00000001437C62F0(Object_1435472B0*, void*, unsigned int);   // 0x00000001437C62F0

// 0x0000000143542850
void* sub_0000000143542850(void* pArg1, void* pArg2)
{
    if (pArg2 != pArg1)
    {
        sub_00000001437C62F0((Object_1435472B0*)pArg1, sub_0000000143544970(pArg2), sub_00000001435471D0(pArg2));
    }
    return pArg1;
}

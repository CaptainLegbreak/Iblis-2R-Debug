// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_0000000140671AA0(void*);   // 0x0000000140671AA0
void* sub_0000000140671BE0(void*);   // 0x0000000140671BE0
void sub_00000001414EB4B0(void*, int);   // 0x00000001414EB4B0
void sub_000000014151D1D0(void*, void*, void*);   // 0x000000014151D1D0
// iblis: differs structs passed by value are written the way the compiler passes them

// 0x000000014152F170
void sub_000000014152F170(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    void* pLocal1 = sub_0000000140671BE0(&nArg4);
    void* pLocal2 = sub_0000000140671AA0(pArg3);
    void* pLocal3 = (void*)sub_00000001414EB4B0;
    sub_000000014151D1D0(&pLocal3, pLocal2, pLocal1);
}

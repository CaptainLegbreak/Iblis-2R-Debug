// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_00000001431FBB60(int);   // 0x00000001431FBB60
void ps_hints_stem(void*, int, int, void*);   // 0x000000014325A2D0
// iblis: differs structs passed by value are written the way the compiler passes them

// 0x000000014325A9F0
void sub_000000014325A3E0(void* pArg1, int nArg2, void* pArg3)
{
    int aLocal1[2];
    aLocal1[0] = sub_00000001431FBB60(((int*)pArg3)[0]) >> 16;
    aLocal1[1] = sub_00000001431FBB60(((int*)pArg3)[1]) >> 16;
    ps_hints_stem(pArg1, nArg2, 1, aLocal1);
}

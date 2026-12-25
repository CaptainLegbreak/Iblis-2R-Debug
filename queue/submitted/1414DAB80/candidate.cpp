// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14149FBB0_1;
struct Object_1414DAB80;
struct Object_1414DAB80
{
    void* p00;                          // 0x00
};

void* sub_000000014149D1E0();   // 0x000000014149D1E0
void sub_000000014149FBB0(Object_14149FBB0_1*, void**, void*);   // 0x000000014149FBB0

// 0x00000001414DAB80
void sub_00000001414DAB80(Object_1414DAB80* pArg1, void* pArg2)
{
    void* pLocal1 = sub_000000014149D1E0();
    void* pLocal2 = pArg1->p00;
    sub_000000014149FBB0((Object_14149FBB0_1*)pLocal1, (void**)pArg2, pLocal2);
}

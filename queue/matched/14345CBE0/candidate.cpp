// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_00000001433DDCB0(void*);   // 0x00000001433DDCB0
// iblis: differs the object is seen here through a placeholder type of this unit
int Length(void*);   // 0x00000001433DE010
bool sub_000000014533E8E0(void*, int);   // 0x000000014533E8E0

// 0x000000014345CBE0
void sub_000000014345CBE0(void* pArg1)
{
    int nLocal1 = Length(pArg1);
    void* pLocal2 = sub_00000001433DDCB0(pArg1);
    sub_000000014533E8E0(pLocal2, nLocal1);
}

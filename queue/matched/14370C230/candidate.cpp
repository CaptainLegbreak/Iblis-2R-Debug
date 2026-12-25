// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143708FB0_1;

bool sub_0000000143708FB0(void*, char, Object_143708FB0_1*);   // 0x0000000143708FB0
int sub_00000001437090E0(void*, char);   // 0x00000001437090E0
void* sub_00000001437095E0();   // 0x00000001437095E0
void sub_0000000143B721B0(int);   // 0x0000000143B721B0

// 0x000000014370C230
void sub_000000014370C230(unsigned char nArg1)
{
    void* pLocal1 = sub_00000001437095E0();
    if (!sub_00000001437090E0(pLocal1, (char)nArg1))
    {
        return;
    }
    void* pLocal2 = sub_00000001437095E0();
    int nLocal3;
    if (sub_0000000143708FB0(pLocal2, (char)nArg1, (Object_143708FB0_1*)(&nLocal3)))
    {
        sub_0000000143B721B0(nLocal3);
    }
}

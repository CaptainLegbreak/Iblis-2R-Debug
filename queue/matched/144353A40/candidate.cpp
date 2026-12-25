// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144353A40;
struct Object_144353A40
{
    int n00;                            // 0x00
};

void sub_0000000144349570(void*, int, void*, int, void*, void*);   // 0x0000000144349570
void sub_0000000144353E40(long long, int, long long, int, int, int, int*, int*, void(*)(void*,int,void*,int,void*,void*), int);   // 0x0000000144353E40

// 0x0000000144353A40
int sub_0000000144353A40(long long nArg1, int nArg2, long long nArg3, int nArg4, Object_144353A40* pArg5)
{
    int nLocal1;
    sub_0000000144353E40(nArg1, nArg2, nArg3, nArg4, 8, 16, (int*)pArg5, &nLocal1, (void(*)(void*,int,void*,int,void*,void*))sub_0000000144349570, 8);
    return pArg5->n00 - (nLocal1 * nLocal1 >> 7);
}

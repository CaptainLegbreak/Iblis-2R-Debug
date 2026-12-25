// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144353610;
struct Object_144353610
{
    int n00;                            // 0x00
};

void sub_0000000144349300(void*, int, void*, int, void*, void*);   // 0x0000000144349300
void sub_0000000144353E40(long long, int, long long, int, int, int, int*, int*, void(*)(void*,int,void*,int,void*,void*), int);   // 0x0000000144353E40

// 0x0000000144353610
int sub_0000000144353610(long long nArg1, int nArg2, long long nArg3, int nArg4, Object_144353610* pArg5)
{
    int nLocal1;
    sub_0000000144353E40(nArg1, nArg2, nArg3, nArg4, 32, 16, (int*)pArg5, &nLocal1, (void(*)(void*,int,void*,int,void*,void*))sub_0000000144349300, 16);
    return pArg5->n00 - (int)((long long)nLocal1 * (long long)nLocal1 >> 9);
}

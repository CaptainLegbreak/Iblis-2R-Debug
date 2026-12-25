// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144353B80;
struct Object_144353B80
{
    int n00;                            // 0x00
};

void sub_0000000144349570(void*, int, void*, int, void*, void*);   // 0x0000000144349570

// 0x0000000144353B80
int sub_0000000144353B80(void* pArg1, int nArg2, void* pArg3, int nArg4, Object_144353B80* pArg5)
{
    int nLocal1;
    sub_0000000144349570(pArg1, nArg2, pArg3, nArg4, pArg5, &nLocal1);
    return pArg5->n00 - (nLocal1 * nLocal1 >> 6);
}

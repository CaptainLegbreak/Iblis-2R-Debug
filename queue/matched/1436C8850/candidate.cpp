// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436C8850;
struct Object_1436C8850_1;
struct Object_1436C8850
{
    char _unk0x00[0x1B8];
    void* p1B8;                         // 0x1B8
};
struct Object_1436C8850_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
};

extern char gpfn_00000001418A86E8[];   // 0x0000000149ADA078
// iblis: differs only its bytes are used here
extern "C" int _close(int);

// 0x00000001436C8850
int sub_00000001436C8850(Object_1436C8850* pArg1, int nArg2, unsigned char nArg3)
{
    Object_1436C8850_1* pLocal1 = (Object_1436C8850_1*)pArg1->p1B8;
    if (pLocal1)
    {
        do
        {
            ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal1->p08);
            pLocal1->p08 = 0;
        } while (false);
        pLocal1->p00 = 0;
        if (pLocal1->n10 != -1)
        {
            _close(pLocal1->n10);
        }
        pLocal1->n10 = -1;
    }
    return 0;
}

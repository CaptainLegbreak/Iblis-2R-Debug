// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143681B80;
struct Object_143681B80
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};

extern char gpfn_00000001418A86E8[];   // 0x0000000149ADA078
// iblis: differs only its bytes are used here

// 0x0000000143681B80
void sub_0000000143681B80(Object_143681B80* pArg1)
{
    do
    {
        ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pArg1->p20);
        pArg1->p20 = 0;
    } while (false);
}

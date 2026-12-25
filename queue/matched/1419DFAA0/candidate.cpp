// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419DFAA0;
struct Object_1419DFAA0
{
    void* p00;                          // 0x00
};

extern char g_0000000149A42AB8[];   // 0x0000000149A42AB8
void sub_00000001419DD0A0(void*, void*, void*, void*);   // 0x00000001419DD0A0

// 0x00000001419DFAA0
void sub_00000001419DFAA0(Object_1419DFAA0* pArg1, ...)
{
    sub_00000001419DD0A0(g_0000000149A42AB8, (void*)"Excel ID is too long and will be truncated, possibly causing string lookups to fail!", pArg1->p00, (void*)"0");
}

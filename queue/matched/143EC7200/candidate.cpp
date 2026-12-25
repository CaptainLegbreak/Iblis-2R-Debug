// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143EC7200;
struct Object_143EC7200
{
    void* p00;                          // 0x00
};

extern char g_0000000145DD40A0[];   // 0x0000000145DD40A0
void sub_000000014103DC30(void*);   // 0x000000014103DC30
void sub_0000000143EC7320(void*);   // 0x0000000143EC7320

// 0x0000000143EC7200
void sub_0000000143EC7200(Object_143EC7200* pArg1)
{
    pArg1->p00 = g_0000000145DD40A0;
    sub_0000000143EC7320(pArg1);
    sub_000000014103DC30(pArg1);
}

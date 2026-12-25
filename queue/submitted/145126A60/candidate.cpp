// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145126A60;
struct Object_145126A60
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x1F];
    unsigned char n38;                  // 0x38
};

extern char g_000000014938FE10[];   // 0x000000014938FE10
void sub_0000000145126C70(void*);   // 0x0000000145126C70
void sub_000000014512CEF0(void*);   // 0x000000014512CEF0
void sub_000000014512CF10(void*);   // 0x000000014512CF10
void sub_000000014512CF50(void*);   // 0x000000014512CF50

// 0x0000000145126A60
void sub_0000000145126A60(Object_145126A60* pArg1)
{
    pArg1->p00 = g_000000014938FE10;
    sub_0000000145126C70(pArg1);
    sub_000000014512CF10(&pArg1->n38);
    sub_000000014512CEF0(&pArg1->n18);
    sub_000000014512CF50(pArg1);
}

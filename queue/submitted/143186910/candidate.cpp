// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143186A50;
struct Object_143186910;
struct Object_143186910
{
    void* p00;                          // 0x00
    char _unk0x08[0x148];
    unsigned char n150;                 // 0x150
};

extern char g_0000000147F61680[];   // 0x0000000147F61680
void sub_0000000143185F30(void*);   // 0x0000000143185F30
void* sub_0000000143186A50(Object_143186A50*);   // 0x0000000143186A50

// 0x0000000143186910
void* sub_0000000143186910(Object_143186910* pArg1)
{
    sub_0000000143186A50((Object_143186A50*)pArg1);
    pArg1->p00 = g_0000000147F61680;
    sub_0000000143185F30(&pArg1->n150);
    return pArg1;
}

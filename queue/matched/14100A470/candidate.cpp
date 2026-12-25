// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14100A470;
struct Object_14100A470
{
    unsigned int n00;                   // 0x00
};

extern char g_000000014A96B7C0[];   // 0x000000014A96B7C0
bool sub_0000000141024C00(unsigned int*);   // 0x0000000141024C00
void sub_0000000141431720(void*, unsigned short);   // 0x0000000141431720

// 0x000000014100A470
void sub_000000014100A470(Object_14100A470* pArg1)
{
    if (sub_0000000141024C00((unsigned int*)pArg1))
    {
        void* pLocal1 = (void*)((long long*)g_000000014A96B7C0)[pArg1->n00 & 15];
        sub_0000000141431720(pLocal1, (unsigned short)(pArg1->n00 >> 4 & 0xFFFFFFF));
    }
}

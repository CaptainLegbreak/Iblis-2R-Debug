// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432DB760;
struct Object_1432DB760
{
    void* p00;                          // 0x00
    char _unk0x08[0x18];
    void* p20;                          // 0x20
};

extern char g_000000014819E128[];   // 0x000000014819E128
void* sub_00000001432C8D40(void*, void*);   // 0x00000001432C8D40

// 0x00000001432DB760
void* sub_00000001432DB760(Object_1432DB760* pArg1, void* pArg2)
{
    sub_00000001432C8D40(pArg1, pArg2);
    pArg1->p00 = g_000000014819E128;
    pArg1->p20 = pArg2;
    return pArg1;
}

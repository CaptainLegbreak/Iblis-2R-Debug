// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14100AEE0;
struct Object_14100AEE0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};

extern Object_14100AEE0* g_000000014A96B470;   // 0x000000014A96B470
extern char g_000000014AFC5110[];   // 0x000000014AFC5110
void* sub_0000000140340ED0(void*);   // 0x0000000140340ED0
void* sub_0000000141029290(void*);   // 0x0000000141029290
void* sub_000000014102C220(void*);   // 0x000000014102C220
void* sub_000000014327EF40(void*, void*, void*, int, void*);   // 0x000000014327EF40
// iblis: differs the types here are placeholders, and the code is the same
void* OsGetMainWindow();   // 0x00000001436F0730
// iblis: differs the result is used here

// 0x000000014100AEE0
void* sub_000000014100AEE0(void* pArg1)
{
    void* pLocal1 = sub_0000000140340ED0(OsGetMainWindow());
    void* pLocal2 = sub_0000000141029290(g_000000014AFC5110);
    int nLocal3 = (int)sub_000000014102C220(g_000000014AFC5110);
    void* pLocal4 = g_000000014A96B470->p10;
    sub_000000014327EF40(pArg1, pLocal4, pLocal1, nLocal3, pLocal2);
    return pArg1;
}

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct OsMemoryStatus;
struct Object_14196A6C0;
struct Object_14196A6C0
{
    void* p00;                              // 0x00
    char _unk0x08[0x28];
};

extern char g_000000014ADE2000[];   // 0x000000014ADE2000
extern void* g_000000014ADE2108;   // 0x000000014ADE2108
int sub_0000000143705E90(OsMemoryStatus*);   // 0x0000000143705E90
void sub_0000000143706510(void*, int);   // 0x0000000143706510

// 0x000000014196A6C0
void sub_000000014196A6C0()
{
    sub_0000000143706510(g_000000014ADE2000, 260);
    Object_14196A6C0 tLocal1;
    sub_0000000143705E90((OsMemoryStatus*)(&tLocal1));
    g_000000014ADE2108 = tLocal1.p00;
}

// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

struct Object_1402D3900;
struct Object_1402D3900_1;
struct Object_1402D3900_2;
struct Object_1402D3900_2
{
    void* _unk0x00[2];
};
struct Object_1402D3900_1
{
    void* _unk0x00[12];
};
struct Object_1402D3900
{
    void* _unk0x00[2];
};

extern char g_000000014AF7A890[];   // 0x000000014AF7A890
void* sub_00000001414C1F10(void*);   // 0x00000001414C1F10
void* sub_00000001414C27F0(void*, int);   // 0x00000001414C27F0
void* sub_0000000141A68170(void*, void*, int, int, int);   // 0x0000000141A68170
void sub_0000000141A68210(void*);   // 0x0000000141A68210
void* sub_0000000141A71340(void*, void*, void*);   // 0x0000000141A71340
void* sub_0000000141A71510(void*);   // 0x0000000141A71510
void sub_0000000141A72380(void*);   // 0x0000000141A72380
void sub_0000000145B67840();   // 0x0000000145B67840

// 0x00000001402D3900
int sub_00000001402D3900()
{
    int nLocal1;
    int nLocal2 = *(int*)sub_00000001414C27F0(&nLocal1, 0);
    Object_1402D3900 tLocal3;
    void* pLocal4 = sub_00000001414C1F10(&tLocal3);
    Object_1402D3900_1 tLocal5;
    void* pLocal6 = sub_0000000141A68170(&tLocal5, pLocal4, nLocal2, 0, -1);
    Object_1402D3900_2 tLocal7;
    void* pLocal8 = sub_0000000141A71510(&tLocal7);
    sub_0000000141A71340(g_000000014AF7A890, pLocal8, pLocal6);
    sub_0000000141A72380(&tLocal7);
    sub_0000000141A68210(&tLocal5);
    return atexit(sub_0000000145B67840);
}

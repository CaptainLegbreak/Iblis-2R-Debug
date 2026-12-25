// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

struct Buffer;
struct Object_145048F20;
struct Object_1450496F0;
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_145048F20
{
    char _unk0x00[0x170];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000145044030(void*, void*);   // 0x0000000145044030
void* sub_00000001450442C0(void*, void*, void*);   // 0x00000001450442C0
void* sub_0000000145048F20(Object_145048F20*);   // 0x0000000145048F20
void sub_00000001450496F0(Object_1450496F0*);   // 0x00000001450496F0
void sub_000000014504D1F0(void*, int, void*);   // 0x000000014504D1F0

// 0x0000000145043B80
void* sub_0000000145043B80(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    void* pLocal2 = sub_0000000140335370(&nLocal1);
    void* pLocal3 = sub_000000014033DC20(pArg1);
    Buffer tLocal4;
    sub_00000001403353E0(&tLocal4, (void const*)pLocal3, (unsigned long long)pLocal2);
    int nLocal5 = 0;
    void* pLocal6 = sub_0000000145044030(sub_000000014033DC20(&tLocal4), &nLocal5);
    Object_145048F20 tLocal7;
    sub_0000000145048F20(&tLocal7);
    sub_000000014504D1F0(&tLocal7, nLocal5, pLocal6);
    free(pLocal6);
    void* pLocal8 = sub_00000001450442C0(&tLocal7, pArg2, pArg3);
    sub_00000001450496F0((Object_1450496F0*)(&tLocal7));
    FreeBuffer(tLocal4);
    return pLocal8;
}

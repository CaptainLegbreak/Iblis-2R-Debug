// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14106F6E0;
struct Object_142FA45E0;
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_14106F6E0
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014106F6E0(Object_14106F6E0*);   // 0x000000014106F6E0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void sub_0000000142FA4310(void*, int, unsigned char);   // 0x0000000142FA4310
void sub_0000000142FA45E0(Object_142FA45E0*, unsigned char);   // 0x0000000142FA45E0
int sub_000000014376F3C0(void*, void*, int);   // 0x000000014376F3C0

// 0x0000000142B995C0
void sub_0000000142B995C0(void** pArg1, int nArg2)
{
    unsigned char nLocal1;
    void* pLocal2 = sub_0000000140335370(&nLocal1);
    void* pLocal3 = pArg1[0];
    Buffer tLocal4;
    sub_00000001403353E0(&tLocal4, (void const*)pLocal3, (unsigned long long)pLocal2);
    int nLocal5 = sub_000000014376F3C0(&tLocal4, nullptr, 10);
    FreeBuffer(tLocal4);
    void* pLocal6 = sub_000000014106F6E0((Object_14106F6E0*)sub_0000000142B78350());
    sub_0000000142FA45E0((Object_142FA45E0*)pLocal6, 0);
    sub_0000000142FA4310(pLocal6, nLocal5, 0);
}

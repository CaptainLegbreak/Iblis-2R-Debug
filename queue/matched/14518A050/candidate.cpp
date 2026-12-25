// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145188070;
struct Object_14518A050;
struct Object_14518A050_1;
struct Object_14518A050_1
{
    void* _unk0x00[3];
};
struct Object_14518A050
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_0000000149395508[];   // 0x0000000149395508
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_0000000145178BC0(void*);   // 0x0000000145178BC0
void* sub_0000000145188070(Object_145188070*, void*, void*, void*, void*, void*);   // 0x0000000145188070
void* sub_000000014518BA80(void*, void*, void*);   // 0x000000014518BA80
void* sub_000000014518DEE0(void*);   // 0x000000014518DEE0
void* sub_000000014518DF20(void*);   // 0x000000014518DF20
void sub_00000001451936D0(void*);   // 0x00000001451936D0

// 0x000000014518A050
void* sub_000000014518A050(Object_14518A050* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_0000000149395508;
    Object_145188070* pLocal1 = (Object_145188070*)sub_0000000140335550((void*)160, &pArg1->n10);
    Object_14518A050_1 tLocal2;
    sub_000000014518BA80(&tLocal2, sub_0000000145178BC0(pArg6), nullptr);
    void* pLocal3 = sub_000000014518DEE0(pArg5);
    void* pLocal4 = sub_00000001403BE2C0(pArg4);
    void* pLocal5 = sub_00000001403BE2C0(pArg3);
    void* pLocal6 = sub_000000014518DF20(pArg2);
    sub_0000000145188070(pLocal1, pLocal6, pLocal5, pLocal4, pLocal3, &tLocal2);
    sub_00000001451936D0(&tLocal2);
    return pArg1;
}

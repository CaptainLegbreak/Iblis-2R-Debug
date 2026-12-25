// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_142E74E10;
struct Object_1431127A0;
struct Object_143172250;
struct PopcornMaterialCacheEntry;
struct Object_143172250
{
    char _unk0x00[0x10];
};
struct Object_1431127A0
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0x41B];
};

extern char g_0000000147F181A8[];   // 0x0000000147F181A8
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void EndScope(void*);   // 0x000000014033AAB0
void* sub_0000000142E74E10(Object_142E74E10*);   // 0x0000000142E74E10
void* sub_0000000143112020(void*);   // 0x0000000143112020
void* sub_00000001431127A0(Object_1431127A0*, int, unsigned char, int, void*, int);   // 0x00000001431127A0
void sub_000000014317ED70(void*, void*);   // 0x000000014317ED70
int sub_00000001433C8040(unsigned char);   // 0x00000001433C8040

// 0x0000000143172250
void AddStream(PopcornMaterialCacheEntry* pArg1, void* pArg2, unsigned char nArg3, unsigned char nArg4, void* pArg5, int nArg6, int nArg7)
{
    Object_143172250 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000147F181A8, 1);
    Object_1431127A0 tLocal2;
    sub_0000000143112020(&tLocal2);
    tLocal2.n00 = sub_00000001433C8040(nArg3);
    tLocal2.n04 = nArg4;
    int nLocal3 = *(int*)pArg5;
    void* pLocal4 = Byte(nArg4) == Byte(0) ? (void*)"ATTR" : (void*)"INSTANCE";
    sub_00000001431127A0(&tLocal2, nLocal3, nArg3, nArg7, pLocal4, nArg6);
    void* pLocal5 = sub_0000000142E74E10((Object_142E74E10*)(&tLocal2));
    if (pLocal5)
        sub_000000014317ED70(pArg2, &pLocal5);
    ++*(int*)pArg5;
    EndScope(&tLocal1);
}

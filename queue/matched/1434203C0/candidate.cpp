// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433E6EE0;
struct Object_1434203C0;
struct Object_1434203C0
{
    char _unk0x00[0x13C];
    int n13C;                               // 0x13C
    char _unk0x140[0x10];
};

void sub_00000001433DF7A0(void*);   // 0x00000001433DF7A0
int sub_00000001433E5500(void*, void*, void*, int, void*);   // 0x00000001433E5500
void* sub_00000001433E6EE0(Object_1433E6EE0*, void*);   // 0x00000001433E6EE0
char sub_000000014341EC50(int);   // 0x000000014341EC50
char sub_00000001434216F0(int);   // 0x00000001434216F0

// 0x00000001434203C0
int sub_00000001434203C0(void* pArg1, void* pArg2, void* pArg3, int nArg4, int* pArg5)
{
    if (sub_000000014341EC50(*pArg5))
        return 0;
    Object_1434203C0 tLocal1;
    sub_00000001433E6EE0((Object_1433E6EE0*)(&tLocal1), pArg1);
    int nLocal2 = 0;
    if (sub_00000001434216F0(tLocal1.n13C))
        nLocal2 = sub_00000001433E5500(&tLocal1, pArg2, pArg3, nArg4, pArg5);
    int nLocal3 = nLocal2;
    sub_00000001433DF7A0(&tLocal1);
    return nLocal3;
}

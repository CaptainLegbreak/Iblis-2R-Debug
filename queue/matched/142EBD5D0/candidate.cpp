// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EBD5D0;
struct Object_142EBD5D0_1;
struct Object_142EBD5D0_2;
struct Object_142EBD5D0
{
    int _unk0x00[3];
};
struct Object_142EBD5D0_1
{
    int _unk0x00[3];
};
struct Object_142EBD5D0_2
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xB];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xB];
    unsigned char n24;                  // 0x24
    char _unk0x25[0xB];
    unsigned char n30;                  // 0x30
    char _unk0x31[0xB];
    unsigned char n3C;                  // 0x3C
    char _unk0x3D[0xB];
    unsigned char n48;                  // 0x48
    char _unk0x49[0xB];
    unsigned char n54;                  // 0x54
    char _unk0x55[0xB];
    unsigned char n60;                  // 0x60
    char _unk0x61[0xB];
    unsigned char n6C;                  // 0x6C
    char _unk0x6D[0xB];
    unsigned char n78;                  // 0x78
    char _unk0x79[0xB];
    unsigned char n84;                  // 0x84
    char _unk0x85[0xB];
};

void sub_0000000142EBF820(void*, void*);   // 0x0000000142EBF820

// 0x0000000142EBD5D0
void sub_0000000142EBD5D0(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = 0;
    for (; nLocal1 < 4; ++nLocal1)
    {
        int nLocal2 = 4;
        int nLocal3 = (nLocal1 + 1) % 4;
        Object_142EBD5D0_2 tLocal4;
        *(Object_142EBD5D0*)(&tLocal4) = *(Object_142EBD5D0*)((Object_142EBD5D0_1*)pArg1 + nLocal1);
        *(Object_142EBD5D0*)(&tLocal4.n0C) = *(Object_142EBD5D0*)pArg2;
        sub_0000000142EBF820(pArg3, &tLocal4);
        *(Object_142EBD5D0*)(&tLocal4.n18) = *(Object_142EBD5D0*)((Object_142EBD5D0_1*)pArg1 + nLocal3);
        *(Object_142EBD5D0*)(&tLocal4.n24) = *(Object_142EBD5D0*)pArg2;
        sub_0000000142EBF820(pArg3, &tLocal4.n18);
        int nLocal5 = (nLocal1 + 1) % 4 + 4;
        *(Object_142EBD5D0*)(&tLocal4.n30) = *(Object_142EBD5D0*)((Object_142EBD5D0_1*)pArg1 + (nLocal1 + 4));
        *(Object_142EBD5D0*)(&tLocal4.n3C) = *(Object_142EBD5D0*)pArg2;
        sub_0000000142EBF820(pArg3, &tLocal4.n30);
        *(Object_142EBD5D0*)(&tLocal4.n48) = *(Object_142EBD5D0*)((Object_142EBD5D0_1*)pArg1 + nLocal5);
        *(Object_142EBD5D0*)(&tLocal4.n54) = *(Object_142EBD5D0*)pArg2;
        sub_0000000142EBF820(pArg3, &tLocal4.n48);
        *(Object_142EBD5D0*)(&tLocal4.n60) = *(Object_142EBD5D0*)((Object_142EBD5D0_1*)pArg1 + nLocal1);
        *(Object_142EBD5D0*)(&tLocal4.n6C) = *(Object_142EBD5D0*)pArg2;
        sub_0000000142EBF820(pArg3, &tLocal4.n60);
        *(Object_142EBD5D0*)(&tLocal4.n78) = *(Object_142EBD5D0*)((Object_142EBD5D0_1*)pArg1 + (nLocal1 + 4));
        *(Object_142EBD5D0*)(&tLocal4.n84) = *(Object_142EBD5D0*)pArg2;
        sub_0000000142EBF820(pArg3, &tLocal4.n78);
    }
}

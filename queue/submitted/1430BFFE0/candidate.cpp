// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101D960;
struct Object_1430C0180;
struct Object_1430BFFE0;
struct Object_1430BFFE0
{
    void* p00;                          // 0x00
    int _unk0x08;
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int _unk0x1C;
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
    void* _unk0x28[1];
};

void* sub_000000014101D960(Object_14101D960*);   // 0x000000014101D960
void* sub_000000014101EE10(void*, void*);   // 0x000000014101EE10
void sub_00000001430BFAD0(void*, void*, void*, int);   // 0x00000001430BFAD0
void* sub_00000001430C0180(Object_1430C0180*, void*, ...);   // 0x00000001430C0180

// 0x00000001430BFFE0
void sub_00000001430BFFE0(void* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6)
{
    Object_1430BFFE0 tLocal1;
    sub_000000014101D960((Object_14101D960*)(&tLocal1));
    sub_000000014101EE10(&tLocal1.n20, sub_00000001430C0180((Object_1430C0180*)pArg1, (void*)"Layer %d Mip %d View", nArg4, nArg5));
    tLocal1.p00 = pArg3;
    tLocal1.n0C = nArg5;
    tLocal1.n10 = 1;
    tLocal1.n14 = nArg4;
    tLocal1.n18 = 1;
    sub_00000001430BFAD0(pArg1, pArg2, &tLocal1, nArg6);
}

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14498E470;
struct Object_14498E470_1;
struct Object_14498E470_2;
struct Object_14498E470_3;
struct alignas(8) Object_14498E470
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
    unsigned char n28;                  // 0x28
    unsigned char _unk0x29;
    unsigned short _unk0x2A;
    int _unk0x2C;
    void* _unk0x30[2];
    unsigned char n40;                  // 0x40
    unsigned char _unk0x41;
    unsigned short _unk0x42;
    int _unk0x44;
    void* _unk0x48[2];
    unsigned char n58;                  // 0x58
    unsigned char _unk0x59;
    unsigned short _unk0x5A;
    int _unk0x5C;
    void* _unk0x60[1];
    unsigned char n68;                  // 0x68
    unsigned char _unk0x69;
    unsigned short _unk0x6A;
    int _unk0x6C;
    void* _unk0x70[6];
    unsigned char nA0;                  // 0xA0
    unsigned char _unk0xA1;
    unsigned short _unk0xA2;
    int _unk0xA4;
    void* _unk0xA8[6];
    unsigned char nD8;                  // 0xD8
    unsigned char _unk0xD9;
    unsigned short _unk0xDA;
    int _unk0xDC;
    void* _unk0xE0[3];
    unsigned char nF8;                  // 0xF8
    unsigned char _unk0xF9;
    unsigned short _unk0xFA;
    int _unk0xFC;
    void* _unk0x100[3];
};
struct alignas(8) Object_14498E470_1
{
    void* _unk0x00[5];
};
struct Object_14498E470_2
{
    long long _unk0x00[2];
};
struct alignas(8) Object_14498E470_3
{
    long long _unk0x00[5];
};

struct Inner_141321170
{
    ~Inner_141321170();   // 0x0000000140C8B890
    void* _unk0x00[1];
};
extern char g_000000014900B954[];   // 0x000000014900B954
void VectorDestructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B9D0
void sub_0000000143C7C240(void*);   // 0x0000000143C7C240
void* sub_0000000143C940E0(void*);   // 0x0000000143C940E0
void sub_0000000143CA1230(void*, int);   // 0x0000000143CA1230
void* sub_0000000143D98960(void*);   // 0x0000000143D98960
void sub_0000000143D9A3B0(void*);   // 0x0000000143D9A3B0
void* sub_000000014480D3B0(void*);   // 0x000000014480D3B0
void sub_000000014483C520(void*, void*, void*);   // 0x000000014483C520
void sub_000000014483C5E0(void*, void*, void*);   // 0x000000014483C5E0
void sub_000000014483D830(void*, void*, void*);   // 0x000000014483D830
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* sub_0000000144852770(void*, void*, void*);   // 0x0000000144852770
void sub_0000000144852F00(void*, void*, void*);   // 0x0000000144852F00
void sub_0000000144990780(void*, int, void*);   // 0x0000000144990780
void sub_00000001449A04B0(void*, void*);   // 0x00000001449A04B0
void* sub_00000001449BC650(void*, void*, void*, void*, void*);   // 0x00000001449BC650
void* sub_0000000144B4B120(void*);   // 0x0000000144B4B120
void sub_0000000144B4B170(void*);   // 0x0000000144B4B170
void* sub_0000000144B4B1C0(void*, void*);   // 0x0000000144B4B1C0

// 0x000000014498E470
void sub_000000014498E470(void* pArg1, void* pArg2)
{
    Object_14498E470 tLocal1;
    sub_0000000144B4B120(&tLocal1.nD8);
    sub_0000000143CA1230(&tLocal1.nD8, *(int*)&pArg2);
    void* pLocal2 = sub_0000000143C940E0(sub_000000014480D3B0(pArg1));
    void* pLocal3 = &tLocal1.n68;
    void* pLocal4 = pArg1;
    void* pLocal5 = (void*)sub_0000000144990780;
    Object_14498E470_1 tLocal6;
    sub_00000001449A04B0(&tLocal6, sub_00000001449BC650(pLocal3, &pLocal5, &pLocal4, g_000000014900B954, &tLocal1.nD8));
    unsigned short nLocal8;
    void* pLocal7 = sub_0000000143D98960(&nLocal8);
    sub_0000000144B4B1C0(&tLocal1.nF8, &tLocal1.nD8);
    *(Object_14498E470_2*)(&tLocal1) = *(Object_14498E470_2*)sub_0000000144852770(&tLocal1.n58, &tLocal1.nF8, (void*)(&tLocal1 + 1));
    *(Object_14498E470_2*)(&tLocal1.n18) = *(Object_14498E470_2*)(&tLocal1);
    sub_0000000144852F00(&tLocal1.n28, &tLocal1.n18, pLocal7);
    sub_000000014483C520(pLocal2, &tLocal1.n28, &tLocal6);
    sub_0000000143D9A3B0(&tLocal1.n28);
    VectorDestructorIterator((long long)(&tLocal1.nF8), 32, 1, (void(*)(void*))sub_0000000144B4B170);
    ((Inner_141321170*)(&tLocal6))->Inner_141321170::~Inner_141321170();
    sub_000000014483D830(pLocal2, &tLocal1.n40, &tLocal1.nD8);
    void* pLocal9 = &tLocal1.nA0;
    void* pLocal10 = pArg1;
    void* pLocal11 = (void*)sub_0000000144990780;
    Object_14498E470_3 tLocal12;
    sub_00000001449A04B0(&tLocal12, sub_00000001449BC650(pLocal9, &pLocal11, &pLocal10, g_000000014900B954, &tLocal1.nD8));
    sub_000000014483C5E0(pLocal2, &tLocal1.n40, &tLocal12);
    ((Inner_141321170*)(&tLocal12))->Inner_141321170::~Inner_141321170();
    sub_0000000143C7C240(&tLocal1.n40);
    sub_0000000144B4B170(&tLocal1.nD8);
}

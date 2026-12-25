// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140979CE0;
struct Object_140979CE0_1;
struct Object_140979CE0_2;
struct Object_140979CE0_3;
struct Object_140979CE0_3
{
    unsigned char n00;                      // 0x00
};
struct Object_140979CE0_2
{
    void* _unk0x00[3];
};
struct Object_140979CE0_1
{
    void* _unk0x00[6];
};
struct Object_140979CE0
{
    void* _unk0x00[3];
};

void* sub_000000014064A100(void*);   // 0x000000014064A100
void sub_0000000140933080(unsigned char, void*, void*, void*, void*, void*, void*);   // 0x0000000140933080
void* sub_0000000140945950(void*);   // 0x0000000140945950
void sub_0000000140947CF0(void*);   // 0x0000000140947CF0
void* sub_0000000140974530(void*, void*);   // 0x0000000140974530
void* sub_00000001409824E0(void*, void*);   // 0x00000001409824E0
void* sub_00000001409834B0(void*);   // 0x00000001409834B0
void* sub_0000000140983D00(void*);   // 0x0000000140983D00
void sub_00000001409852E0(void*, void*, void*, void*, unsigned char);   // 0x00000001409852E0
void* sub_00000001409866E0(void*, void*);   // 0x00000001409866E0
void* sub_00000001409897F0(void*, void*);   // 0x00000001409897F0
void sub_000000014099D980(void*, void*);   // 0x000000014099D980

// 0x0000000140979CE0
void* sub_0000000140979CE0(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_140979CE0 tLocal1;
    sub_0000000140945950(&tLocal1);
    Object_140979CE0_1 tLocal2;
    Object_140979CE0_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080(nArg2, pArg3, pArg5, pArg6, pArg4, (void*)12, sub_0000000140974530(pLocal3, *(void**)sub_00000001409866E0(&pLocal4, &tLocal1)));
    sub_00000001409897F0(pArg1, &tLocal1);
    sub_0000000140947CF0(&tLocal1);
    return pArg1;
    Object_140979CE0_2 tLocal5;
    sub_0000000140945950(&tLocal5);
    sub_000000014099D980(&tLocal5, sub_000000014064A100(&tLocal1));
    Object_140979CE0_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_00000001409824E0(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_0000000140983D00(&tLocal1);
    void* pLocal15 = sub_00000001409834B0(&tLocal1);
    void* pLocal16;
    sub_00000001409852E0(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_00000001409897F0(pArg1, &tLocal5);
    sub_0000000140947CF0(&tLocal5);
    sub_0000000140947CF0(&tLocal1);
    return pArg1;
}

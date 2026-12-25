// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140AAB540;
struct Object_140AAB540_1;
struct Object_140AAB540_2;
struct Object_140AAB540_3;
struct Object_140AAB540_3
{
    unsigned char n00;                      // 0x00
};
struct Object_140AAB540_2
{
    void* _unk0x00[3];
};
struct Object_140AAB540_1
{
    void* _unk0x00[6];
};
struct Object_140AAB540
{
    void* _unk0x00[3];
};

void sub_0000000140933080(unsigned char, void*, void*, void*, void*, void*, void*);   // 0x0000000140933080
void* sub_0000000140945920(void*);   // 0x0000000140945920
void sub_0000000140947CD0(void*);   // 0x0000000140947CD0
void* sub_0000000140AA7990(void*, void*);   // 0x0000000140AA7990
void* sub_0000000140AB3D70(void*, void*);   // 0x0000000140AB3D70
void* sub_0000000140AB4AF0(void*);   // 0x0000000140AB4AF0
void* sub_0000000140AB5360(void*);   // 0x0000000140AB5360
void sub_0000000140AB67F0(void*, void*, void*, void*, unsigned char);   // 0x0000000140AB67F0
void* sub_0000000140AB8700(void*, void*);   // 0x0000000140AB8700
void* sub_0000000140ABA190(void*, void*);   // 0x0000000140ABA190
void sub_0000000140ACD550(void*, void*);   // 0x0000000140ACD550
void* sub_0000000140AD1D90(void*);   // 0x0000000140AD1D90

// 0x0000000140AAB540
void* sub_0000000140AAB540(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_140AAB540 tLocal1;
    sub_0000000140945920(&tLocal1);
    Object_140AAB540_1 tLocal2;
    Object_140AAB540_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080(nArg2, pArg3, pArg5, pArg6, pArg4, (void*)336, sub_0000000140AA7990(pLocal3, *(void**)sub_0000000140AB8700(&pLocal4, &tLocal1)));
    sub_0000000140ABA190(pArg1, &tLocal1);
    sub_0000000140947CD0(&tLocal1);
    return pArg1;
    Object_140AAB540_2 tLocal5;
    sub_0000000140945920(&tLocal5);
    sub_0000000140ACD550(&tLocal5, sub_0000000140AD1D90(&tLocal1));
    Object_140AAB540_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_0000000140AB3D70(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_0000000140AB5360(&tLocal1);
    void* pLocal15 = sub_0000000140AB4AF0(&tLocal1);
    void* pLocal16;
    sub_0000000140AB67F0(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_0000000140ABA190(pArg1, &tLocal5);
    sub_0000000140947CD0(&tLocal5);
    sub_0000000140947CD0(&tLocal1);
    return pArg1;
}

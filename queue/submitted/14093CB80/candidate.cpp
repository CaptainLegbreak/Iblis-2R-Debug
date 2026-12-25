// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14093CB80;
struct Object_14093CB80_1;
struct Object_14093CB80_2;
struct Object_14093CB80_3;
struct Object_14093CB80_3
{
    unsigned char n00;                      // 0x00
};
struct Object_14093CB80_2
{
    void* _unk0x00[3];
};
struct Object_14093CB80_1
{
    void* _unk0x00[6];
};
struct Object_14093CB80
{
    void* _unk0x00[3];
};

void* sub_00000001405780A0(void*);   // 0x00000001405780A0
void sub_0000000140933080(unsigned char, void*, void*, void*, void*, void*, void*);   // 0x0000000140933080
void* sub_0000000140938590(void*, void*);   // 0x0000000140938590
void* sub_0000000140940C60(void*, void*);   // 0x0000000140940C60
void* sub_00000001409414A0(void*);   // 0x00000001409414A0
void* sub_0000000140941970(void*);   // 0x0000000140941970
void sub_0000000140943190(void*, void*, void*, void*, unsigned char);   // 0x0000000140943190
void* sub_0000000140944090(void*, void*);   // 0x0000000140944090
void* sub_0000000140945E30(void*, void*);   // 0x0000000140945E30
void* sub_0000000140945E90(void*);   // 0x0000000140945E90
void sub_0000000140947F30(void*);   // 0x0000000140947F30
void sub_000000014095B930(void*, void*);   // 0x000000014095B930

// 0x000000014093CB80
void* sub_000000014093CB80(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_14093CB80 tLocal1;
    sub_0000000140945E90(&tLocal1);
    Object_14093CB80_1 tLocal2;
    Object_14093CB80_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080(nArg2, pArg3, pArg5, pArg6, pArg4, (void*)68, sub_0000000140938590(pLocal3, *(void**)sub_0000000140944090(&pLocal4, &tLocal1)));
    sub_0000000140945E30(pArg1, &tLocal1);
    sub_0000000140947F30(&tLocal1);
    return pArg1;
    Object_14093CB80_2 tLocal5;
    sub_0000000140945E90(&tLocal5);
    sub_000000014095B930(&tLocal5, sub_00000001405780A0(&tLocal1));
    Object_14093CB80_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_0000000140940C60(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_0000000140941970(&tLocal1);
    void* pLocal15 = sub_00000001409414A0(&tLocal1);
    void* pLocal16;
    sub_0000000140943190(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_0000000140945E30(pArg1, &tLocal5);
    sub_0000000140947F30(&tLocal5);
    sub_0000000140947F30(&tLocal1);
    return pArg1;
}

// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B12840;
struct Object_140B12840_1;
struct Object_140B12840_2;
struct Object_140B12840_3;
struct Object_140B12840_3
{
    unsigned char n00;                      // 0x00
};
struct Object_140B12840_2
{
    void* _unk0x00[3];
};
struct Object_140B12840_1
{
    void* _unk0x00[6];
};
struct Object_140B12840
{
    void* _unk0x00[3];
};

void sub_0000000140933080(unsigned char, void*, void*, void*, void*, void*, void*);   // 0x0000000140933080
void* sub_0000000140945EC0(void*);   // 0x0000000140945EC0
void sub_0000000140947F50(void*);   // 0x0000000140947F50
void* sub_0000000140B12490(void*, void*);   // 0x0000000140B12490
void* sub_0000000140B12EA0(void*, void*);   // 0x0000000140B12EA0
void* sub_0000000140B12F60(void*);   // 0x0000000140B12F60
void* sub_0000000140B12FC0(void*);   // 0x0000000140B12FC0
void sub_0000000140B13090(void*, void*, void*, void*, unsigned char);   // 0x0000000140B13090
void* sub_0000000140B13220(void*, void*);   // 0x0000000140B13220
void* sub_0000000140B133A0(void*, void*);   // 0x0000000140B133A0
void sub_0000000140B141E0(void*, void*);   // 0x0000000140B141E0
void* sub_0000000140B14510(void*);   // 0x0000000140B14510

// 0x0000000140B12840
void* sub_0000000140B12840(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_140B12840 tLocal1;
    sub_0000000140945EC0(&tLocal1);
    Object_140B12840_1 tLocal2;
    Object_140B12840_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080(nArg2, pArg3, pArg5, pArg6, pArg4, (void*)288, sub_0000000140B12490(pLocal3, *(void**)sub_0000000140B13220(&pLocal4, &tLocal1)));
    sub_0000000140B133A0(pArg1, &tLocal1);
    sub_0000000140947F50(&tLocal1);
    return pArg1;
    Object_140B12840_2 tLocal5;
    sub_0000000140945EC0(&tLocal5);
    sub_0000000140B141E0(&tLocal5, sub_0000000140B14510(&tLocal1));
    Object_140B12840_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_0000000140B12EA0(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_0000000140B12FC0(&tLocal1);
    void* pLocal15 = sub_0000000140B12F60(&tLocal1);
    void* pLocal16;
    sub_0000000140B13090(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_0000000140B133A0(pArg1, &tLocal5);
    sub_0000000140947F50(&tLocal5);
    sub_0000000140947F50(&tLocal1);
    return pArg1;
}

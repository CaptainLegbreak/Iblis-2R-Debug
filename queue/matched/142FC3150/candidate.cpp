// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FC3150;
struct Object_142FC3150_1;
struct Object_142FC3150_2;
struct Object_142FC3150_3;
struct Object_142FC3150_4;
struct Object_142FC3150_5;
struct Object_142FC3150_6;
struct Object_142FC3150_6
{
    void* _unk0x00[1];
    unsigned char n08;                      // 0x08
    char _unk0x09;
    short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[2];
};
struct Object_142FC3150_5
{
    char _unk0x00[0x18];
};
struct Object_142FC3150_4
{
    void* _unk0x00[1];
    unsigned char n08;                      // 0x08
    char _unk0x09;
    short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[1];
};
struct Object_142FC3150_3
{
    char _unk0x00[0x18];
};
struct Object_142FC3150_2
{
    void* _unk0x00[1];
    unsigned char n08;                      // 0x08
    char _unk0x09;
    short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[1];
};
struct Object_142FC3150_1
{
    char _unk0x00[0x18];
};
struct Object_142FC3150
{
    char _unk0x00[0xD8];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x1F];
    unsigned char nF8;                      // 0xF8
    char _unk0xF9[0x1F];
    unsigned char n118;                     // 0x118
};

void* sub_0000000141384540(void*);   // 0x0000000141384540
void sub_0000000142A9E190(void*);   // 0x0000000142A9E190
void sub_0000000142A9E1C0(void*);   // 0x0000000142A9E1C0
void sub_0000000142A9E250(void*);   // 0x0000000142A9E250
void sub_0000000142FC2700(void*, void*);   // 0x0000000142FC2700
void* sub_0000000142FCD090(void*, void*);   // 0x0000000142FCD090
void* sub_0000000142FCD150(void*, void*);   // 0x0000000142FCD150
void* sub_0000000142FCD280(void*, void*);   // 0x0000000142FCD280
void* sub_0000000142FD1E20(void*);   // 0x0000000142FD1E20
void* sub_0000000142FD1EB0(void*);   // 0x0000000142FD1EB0
void* sub_0000000142FD1F40(void*);   // 0x0000000142FD1F40
void* sub_0000000142FD24B0(void*);   // 0x0000000142FD24B0
void* sub_0000000142FD2540(void*);   // 0x0000000142FD2540
void* sub_0000000142FD25D0(void*);   // 0x0000000142FD25D0

// 0x0000000142FC3150
void sub_0000000142FC3150(Object_142FC3150* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->nD8;
    Object_142FC3150_1* pLocal2 = (Object_142FC3150_1*)sub_0000000142FD1E20(pLocal1);
    for (Object_142FC3150_1* pLocal3 = (Object_142FC3150_1*)sub_0000000142FD24B0(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_142FC3150_2 tLocal4;
        sub_0000000142FCD090(&tLocal4, pLocal2);
        void* pLocal5 = sub_0000000141384540(&tLocal4.n08);
        sub_0000000142FC2700(pLocal5, pArg2);
        sub_0000000142A9E190(&tLocal4);
    }
    void* pLocal6 = &pArg1->nF8;
    Object_142FC3150_3* pLocal7 = (Object_142FC3150_3*)sub_0000000142FD1EB0(pLocal6);
    for (Object_142FC3150_3* pLocal8 = (Object_142FC3150_3*)sub_0000000142FD2540(pLocal6); pLocal7 != pLocal8; ++pLocal7)
    {
        Object_142FC3150_4 tLocal9;
        sub_0000000142FCD150(&tLocal9, pLocal7);
        void* pLocal10 = sub_0000000141384540(&tLocal9.n08);
        sub_0000000142FC2700(pLocal10, pArg2);
        sub_0000000142A9E1C0(&tLocal9);
    }
    void* pLocal11 = &pArg1->n118;
    Object_142FC3150_5* pLocal12 = (Object_142FC3150_5*)sub_0000000142FD1F40(pLocal11);
    for (Object_142FC3150_5* pLocal13 = (Object_142FC3150_5*)sub_0000000142FD25D0(pLocal11); pLocal12 != pLocal13; ++pLocal12)
    {
        Object_142FC3150_6 tLocal14;
        sub_0000000142FCD280(&tLocal14, pLocal12);
        void* pLocal15 = sub_0000000141384540(&tLocal14.n08);
        sub_0000000142FC2700(pLocal15, pArg2);
        sub_0000000142A9E250(&tLocal14);
    }
}

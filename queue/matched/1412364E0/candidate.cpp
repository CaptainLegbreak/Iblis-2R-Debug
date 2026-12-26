// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1412C0A60;
struct Object_1412364E0;
struct Object_1412364E0_1;
struct Object_1412364E0_2;
struct Object_1412364E0_3;
struct Object_1412364E0_4;
struct Object_1412364E0_5;
struct Object_1412364E0_6;
struct Object_1412364E0_3;
struct Object_1412364E0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    void* p10;                          // 0x10
};
struct Object_1412364E0_1
{
    void* _unk0x00[21];
};
struct Object_1412364E0_2
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[1];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[16];
    unsigned char nA0;                  // 0xA0
    unsigned char _unk0xA1;
    unsigned short _unk0xA2;
    int _unk0xA4;
    void* _unk0xA8[16];
    unsigned char n128;                 // 0x128
    unsigned char _unk0x129;
    unsigned short _unk0x12A;
    int _unk0x12C;
    void* _unk0x130[16];
    unsigned char n1B0;                 // 0x1B0
    unsigned char _unk0x1B1;
    unsigned short _unk0x1B2;
    int _unk0x1B4;
    void* _unk0x1B8[16];
    unsigned char n238;                 // 0x238
    unsigned char _unk0x239;
    unsigned short _unk0x23A;
    int _unk0x23C;
    void* _unk0x240[16];
};
struct Object_1412364E0_3
{
    Object_1412364E0_3() = default; Object_1412364E0_3(int);
    int _unk0x00, _unk0x04, _unk0x08, _unk0x0C, _unk0x10, _unk0x14, _unk0x18, _unk0x1C, _unk0x20, _unk0x24, _unk0x28, _unk0x2C, _unk0x30, _unk0x34, _unk0x38, _unk0x3C, _unk0x40, _unk0x44, _unk0x48, _unk0x4C, _unk0x50, _unk0x54, _unk0x58, _unk0x5C, _unk0x60, _unk0x64, _unk0x68, _unk0x6C, _unk0x70, _unk0x74, _unk0x78, _unk0x7C, _unk0x80;
};
struct Object_1412364E0_4
{
    void* p00;                          // 0x00
};
struct Object_1412364E0_5
{
    int n00;                            // 0x00
};
struct Object_1412364E0_6
{
    void* p00;                          // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_0000000140600B90(void*);   // 0x0000000140600B90
void* sub_0000000141243DF0(void*);   // 0x0000000141243DF0
void* sub_0000000141243F60(void*);   // 0x0000000141243F60
void* sub_0000000141244430(void*);   // 0x0000000141244430
void* sub_00000001412B20C0(void*, void*);   // 0x00000001412B20C0
void* sub_00000001412C0A60(Object_1412C0A60*, void*, void*, int, void*, void*);   // 0x00000001412C0A60
void sub_00000001413FBFE0(void*, void*);   // 0x00000001413FBFE0

// 0x00000001412364E0
void* sub_00000001412364E0(Object_1412364E0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    if (pArg1->n08 == ((long long)pArg1->p10 & 0x7FFFFFFFFFFFFFFFLL))
    {
        sub_00000001413FBFE0(pArg1, (void*)(((long long)pArg1->p10 & 0x7FFFFFFFFFFFFFFFLL) + 1));
    }
    void* pLocal1 = (Object_1412364E0_1*)pArg1->p00 + (pArg1->n08);
    Object_1412364E0_2 tLocal2;
    tLocal2.p00 = sub_0000000140335550((void*)168, pLocal1);
    *(Object_1412364E0_3*)(&tLocal2.n18) = *(Object_1412364E0_3*)sub_0000000141243F60(pArg6);
    *(Object_1412364E0_3*)(&tLocal2.nA0) = *(Object_1412364E0_3*)(&tLocal2.n18);
    *(Object_1412364E0_3*)(&tLocal2.n128) = *(Object_1412364E0_3*)(&tLocal2.nA0);
    *(Object_1412364E0_3*)(&tLocal2.n1B0) = *(Object_1412364E0_3*)(&tLocal2.n128);
    *(Object_1412364E0_3*)(&tLocal2.n238) = *(Object_1412364E0_3*)(&tLocal2.n1B0);
    void* pLocal3 = ((Object_1412364E0_4*)sub_0000000140600B90(pArg5))->p00;
    int nLocal4 = ((Object_1412364E0_5*)sub_0000000140472AD0(pArg4))->n00;
    void* pLocal5 = ((Object_1412364E0_6*)sub_0000000141243DF0(pArg3))->p00;
    void* pLocal6 = &tLocal2.n08;
    void* pLocal7 = sub_00000001412B20C0(pLocal6, sub_0000000141244430(pArg2));
    Object_1412364E0_3 tLocal8;
    tLocal8 = *(Object_1412364E0_3*)(&tLocal2.n238);
    sub_00000001412C0A60((Object_1412C0A60*)tLocal2.p00, pLocal7, pLocal5, nLocal4, pLocal3, &tLocal8);
    ++pArg1->n08;
    return pLocal1;
}

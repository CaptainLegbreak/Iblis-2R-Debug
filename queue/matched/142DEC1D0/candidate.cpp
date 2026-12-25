// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DCC150;
struct Object_142DDC7B0;
struct Object_142DDC7B0_1;
struct Object_142DDC9F0;
struct Object_142DE3390;
struct Object_142DEC1D0;
struct Object_142DEC1D0_1;
struct Object_142DEC1D0_2;
struct Object_142DEC1D0_3;
struct Object_142DEC1D0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0xB7];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x57];
    unsigned long long n118;            // 0x118
    unsigned long long n120;            // 0x120
    float f128;                         // 0x128
    unsigned int n12C;                  // 0x12C
    unsigned int n130;                  // 0x130
    float f134;                         // 0x134
    unsigned int n138;                  // 0x138
    float f13C;                         // 0x13C
    unsigned char n140;                 // 0x140
    char _unk0x141[0x47];
    unsigned char n188;                 // 0x188
    char _unk0x189[0x65F];
    void* p7E8;                         // 0x7E8
    unsigned int n7F0;                  // 0x7F0
};
struct Object_142DEC1D0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xB7];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x57];
    void* p118;                         // 0x118
    void* p120;                         // 0x120
    float f128;                         // 0x128
    int n12C;                           // 0x12C
    int n130;                           // 0x130
    float f134;                         // 0x134
    int n138;                           // 0x138
    float f13C;                         // 0x13C
    unsigned char n140;                 // 0x140
    char _unk0x141[0x69F];
    int n7E0;                           // 0x7E0
    int n7E4;                           // 0x7E4
    void* p7E8;                         // 0x7E8
};
struct Object_142DEC1D0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_142DEC1D0_3
{
    unsigned char n00;                  // 0x00
};

float cosf(float);   // 0x00000001403961C0
float sub_00000001404200A0(float);   // 0x00000001404200A0
void* sub_0000000140BC8B20(void*, void*);   // 0x0000000140BC8B20
void* sub_0000000140F67B60(void*, void*);   // 0x0000000140F67B60
int sub_0000000142DCC150(Object_142DCC150*, void*, int, unsigned char);   // 0x0000000142DCC150
int sub_0000000142DCC1D0(void*, void*, int, unsigned char);   // 0x0000000142DCC1D0
void* sub_0000000142DDC7B0(Object_142DDC7B0*, Object_142DDC7B0_1*);   // 0x0000000142DDC7B0
void* sub_0000000142DDC9F0(Object_142DDC9F0*, void*);   // 0x0000000142DDC9F0
void sub_0000000142DE3390(Object_142DE3390*);   // 0x0000000142DE3390
void sub_0000000142DE4360(void*, void*);   // 0x0000000142DE4360
void* sub_0000000142E68A40(void*);   // 0x0000000142E68A40
void* sub_0000000142E68A60(void*);   // 0x0000000142E68A60
void* sub_0000000142E6D7B0(void*);   // 0x0000000142E6D7B0

// 0x0000000142DEC1D0
void* sub_0000000142DEC1D0(void* pArg1, void* pArg2, Object_142DEC1D0* pArg3)
{
    Object_142DEC1D0_1 tLocal1;
    sub_0000000142DDC9F0((Object_142DDC9F0*)(&tLocal1), pArg3->p00);
    tLocal1.p118 = (void*)(unsigned long long)cosf((float)(pArg3->n118 / (unsigned long long)pArg3->n7F0));
    tLocal1.p120 = (void*)(unsigned long long)cosf((float)(pArg3->n120 / (unsigned long long)pArg3->n7F0));
    tLocal1.n12C = (int)cosf((float)(pArg3->n12C / pArg3->n7F0));
    tLocal1.n130 = (int)cosf((float)(pArg3->n130 / pArg3->n7F0));
    tLocal1.f134 = cosf(pArg3->f134 / (float)pArg3->n7F0);
    tLocal1.n138 = (int)cosf((float)(pArg3->n138 / pArg3->n7F0));
    tLocal1.f13C = cosf(pArg3->f13C / (float)pArg3->n7F0);
    tLocal1.f128 = cosf(pArg3->f128 / (float)pArg3->n7F0);
    sub_0000000140F67B60(&tLocal1.n08, &pArg3->n08);
    sub_0000000140BC8B20(&tLocal1.nC0, &pArg3->nC0);
    tLocal1.p7E8 = pArg3->p7E8;
    sub_0000000142DE4360(&tLocal1.n140, &pArg3->n140);
    Object_142DEC1D0_2 tLocal3 = {};
    unsigned char nLocal2 = tLocal3.n00;
    unsigned char nLocal4 = nLocal2;
    void* pLocal5 = sub_0000000142E68A60(&pArg3->n188);
    void* pLocal6 = sub_0000000142E68A40(&pArg3->n188);
    unsigned int nLocal7 = sub_0000000142DCC1D0(pLocal6, pLocal5, 0, nLocal4);
    tLocal1.n7E0 = (int)(long long)sub_00000001404200A0((float)nLocal7 / (float)(unsigned long long)sub_0000000142E6D7B0(&pArg3->n188));
    Object_142DEC1D0_3 tLocal9 = {};
    unsigned char nLocal8 = tLocal9.n00;
    unsigned char nLocal10 = nLocal8;
    void* pLocal11 = sub_0000000142E68A60(&pArg3->n188);
    void* pLocal12 = sub_0000000142E68A40(&pArg3->n188);
    unsigned int nLocal13 = sub_0000000142DCC150((Object_142DCC150*)pLocal12, pLocal11, 0, nLocal10);
    tLocal1.n7E4 = (int)(long long)sub_00000001404200A0((float)nLocal13 / (float)(unsigned long long)sub_0000000142E6D7B0(&pArg3->n188));
    sub_0000000142DDC7B0((Object_142DDC7B0*)pArg2, (Object_142DDC7B0_1*)(&tLocal1));
    sub_0000000142DE3390((Object_142DE3390*)(&tLocal1));
    return pArg2;
}

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DynamicPathStrc;
struct Object_140388C40_1;
struct Object_140388C40_2;
struct Object_140508DE0;
struct Object_140508DE0_1;
struct Object_140508E30;
struct UNIT;
struct Object_140524D30;
struct Object_140524D30_1;
struct Object_140524D30_2;
struct Object_140524D30_3;
struct Object_140524D30
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0x47];
    unsigned char n54;                  // 0x54
    char _unk0x55[0xB];
    unsigned char n60;                  // 0x60
};
struct Object_140524D30_1
{
    unsigned char n00;                  // 0x00
};
struct Object_140524D30_2
{
    char _unk0x00[0x1F94];
    float f1F94;                        // 0x1F94
};
struct Object_140524D30_3
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};

void* sub_0000000140388C40(Object_140388C40_1*, Object_140388C40_2*);   // 0x0000000140388C40
void* sub_00000001404ED0E0(void*, void*, void*);   // 0x00000001404ED0E0
float sub_0000000140508DE0(Object_140508DE0*, Object_140508DE0_1*);   // 0x0000000140508DE0
float sub_0000000140508E30(Object_140508E30*);   // 0x0000000140508E30
void* sub_000000014052DBB0(void*, void*);   // 0x000000014052DBB0
bool sub_00000001405349A0(void*);   // 0x00000001405349A0
void* sub_0000000140534B80(void**);   // 0x0000000140534B80
float sub_0000000140535100(float);   // 0x0000000140535100
float sub_00000001405352B0(void*);   // 0x00000001405352B0
int sub_00000001409E8CC0(void*);   // 0x00000001409E8CC0
int sub_00000001409E90C0(void*);   // 0x00000001409E90C0
int sub_00000001409E9110(void*);   // 0x00000001409E9110
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void* sub_0000000140B085C0(unsigned int);   // 0x0000000140B085C0
void* sub_00000001419EA9C0(void*);   // 0x00000001419EA9C0
extern "C" float cosf(float);

// 0x0000000140524D30
unsigned char sub_0000000140524D30(Object_140524D30_2* pArg1, Object_140524D30* pArg2, void* pArg3)
{
    unsigned char nLocal1 = 0;
    int nLocal3;
    void* pLocal4;
    void* pLocal5;
    sub_000000014052DBB0(&nLocal3, sub_00000001404ED0E0(&pLocal4, sub_00000001419EA9C0(&pLocal5), &((Object_140524D30_1*)(&pArg2->n60))->n00));
    void* pLocal7;
    void* pLocal6;
    float fLocal8;
    if (sub_00000001405352B0(&nLocal3) >= 0.25f && sub_0000000140508E30((Object_140508E30*)(&pArg2->n0C)) > pArg1->f1F94 && ((pLocal6 = sub_0000000140534B80((void**)(&pArg2->n0C)), pLocal7 = sub_0000000140534B80((void**)(&pArg2->n54)), fLocal8 = cosf(sub_0000000140535100(20.0f)), !sub_00000001405349A0(&pArg2->n54)) || fLocal8 >= sub_0000000140508DE0((Object_140508DE0*)(&pLocal6), (Object_140508DE0_1*)(&pLocal7))))
    {
        void* pLocal9 = sub_00000001409F41F0((UNIT*)pArg3);
        Object_140524D30_3 tLocal10;
        tLocal10.n00 = (unsigned short)sub_00000001409E90C0(pLocal9);
        tLocal10.n02 = (unsigned short)sub_00000001409E9110(pLocal9);
        void* pLocal11 = sub_0000000140B085C0(*(int*)((char*)&tLocal10 + 0));
        unsigned int nLocal12 = sub_00000001409E8CC0(pLocal9);
        void* pLocal13 = sub_0000000140B085C0(nLocal12);
        void* pLocal14 = sub_0000000140388C40((Object_140388C40_1*)(&pLocal11), (Object_140388C40_2*)(&pLocal13));
        float fLocal15 = cosf(sub_0000000140535100(100.0f));
        void* pLocal16;
        int nLocal17;
        if (sub_00000001405349A0(&pLocal14) && (pLocal16 = sub_0000000140534B80(&pLocal14), !(fLocal15 >= sub_0000000140508DE0((Object_140508DE0*)(&pLocal16), (Object_140508DE0_1*)(&pLocal6)))))
        {
            nLocal17 = 0;
        }
        else
        {
            nLocal17 = 1;
        }
        nLocal1 = *(unsigned char*)((char*)&nLocal17 + 0);
    }
    return (unsigned char)nLocal1;
}

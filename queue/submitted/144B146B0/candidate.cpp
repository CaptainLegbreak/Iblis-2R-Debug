// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B14D50;
struct Object_144B14F90;
struct Object_144B16B30;
struct Object_144B14D50
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xEF];
    unsigned char n110;                     // 0x110
};
struct Object_144B14F90
{
    char _unk0x00[0x8];
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};

void sub_0000000144B14A70(void*, void*, void*);   // 0x0000000144B14A70
void* sub_0000000144B14B30(void*, void*, void*);   // 0x0000000144B14B30
void* sub_0000000144B14BA0(void*, void*);   // 0x0000000144B14BA0
void sub_0000000144B14BF0(void*, void*, void*, void*);   // 0x0000000144B14BF0
void sub_0000000144B14D50(Object_144B14D50*, long long);   // 0x0000000144B14D50
void sub_0000000144B14E40(void*, void*, void*, void*);   // 0x0000000144B14E40
bool sub_0000000144B14F90(void*, void*, Object_144B14F90*);   // 0x0000000144B14F90
bool sub_0000000144B15130(void*, void*, float);   // 0x0000000144B15130
bool sub_0000000144B15360(void*, void*, void*, float);   // 0x0000000144B15360
bool sub_0000000144B156B0(unsigned int, unsigned int, void*);   // 0x0000000144B156B0
float sub_0000000144B15930(int, void*);   // 0x0000000144B15930
bool sub_0000000144B16B30(Object_144B16B30*);   // 0x0000000144B16B30
bool sub_0000000144B16C60(void*);   // 0x0000000144B16C60
bool sub_0000000144B16E90(void*);   // 0x0000000144B16E90
bool sub_0000000144B16EE0(void*);   // 0x0000000144B16EE0
int sub_0000000144B17020(void*);   // 0x0000000144B17020
void* sub_0000000144B32200(void*, int, int);   // 0x0000000144B32200
void* sub_0000000144B32410(void*);   // 0x0000000144B32410
void* sub_0000000144B36CA0(void*, int, int, unsigned char, void*);   // 0x0000000144B36CA0
void* sub_0000000144B36EB0(void*);   // 0x0000000144B36EB0
void* sub_0000000144B39E00();   // 0x0000000144B39E00

// 0x0000000144B146B0
int sub_0000000144B146B0(Object_144B14D50* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    void* pLocal1 = sub_0000000144B39E00();
    Object_144B16B30* pLocal2 = (Object_144B16B30*)sub_0000000144B32410(&pArg1->n20);
    sub_0000000144B14A70(pArg1, pLocal1, pLocal2);
    void* pLocal3 = &pArg1->n20;
    void* pLocal4 = sub_0000000144B32200(pLocal3, nArg2, nArg3);
    if (!sub_0000000144B156B0(nArg4, nArg5, pLocal4))
        return 1;
    unsigned char nLocal5 = pArg1->n10 && sub_0000000144B16E90(pLocal4) && sub_0000000144B16EE0(pLocal4) ? true : false;
    if (!nLocal5 && !sub_0000000144B16B30(pLocal2))
        return 0;
    void* pLocal6 = &pArg1->n110;
    Object_144B14F90* pLocal7 = (Object_144B14F90*)sub_0000000144B36CA0(pLocal6, nArg2, nArg3, pArg1->n10, pLocal4);
    void* pLocal8 = sub_0000000144B14B30(pArg1, pLocal1, pLocal7);
    if (nLocal5)
    {
        sub_0000000144B14BF0(pArg1, pLocal8, pLocal4, pLocal7);
        if (sub_0000000144B14F90(pArg1, pLocal4, pLocal7))
        {
            if (!sub_0000000144B17020(pLocal4))
                return 2;
            return 3;
        }
    }
    float fLocal9 = sub_0000000144B15930(nArg5, pLocal4);
    if (sub_0000000144B16B30(pLocal2))
    {
        void* pLocal10 = sub_0000000144B14BA0(pArg1, pLocal1);
        sub_0000000144B14D50(pArg1, (long long)pLocal10);
        sub_0000000144B14E40(pArg1, pLocal8, pLocal7, pLocal4);
        if (sub_0000000144B15130(pArg1, pLocal4, fLocal9))
            return 5;
        if (sub_0000000144B15360(pArg1, pLocal4, pLocal7, fLocal9))
            return 4;
    }
    if (nLocal5)
        pLocal7->f08 -= 1.0f;
    if (sub_0000000144B16B30(pLocal2))
    {
        float* pLocal11 = (float*)sub_0000000144B36EB0(&pArg1->n110);
        *pLocal11 -= fLocal9;
        if (sub_0000000144B16C60(pLocal4))
            pLocal7->f0C -= fLocal9;
    }
    return 0;
}

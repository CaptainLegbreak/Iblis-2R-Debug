// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429D8330;
struct Object_1429D8330_1;
struct Object_1429D8330_2;
struct Object_1429D8330_2
{
    void* _unk0x00[2];
};
struct Object_1429D8330_1
{
    char _unk0x00[0x28];
    Object_1429D8330* p28;                  // 0x28
};
struct Object_1429D8330
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    int n10;                                // 0x10
};

void* sub_00000001429D5FE0(void*, void*, void*);   // 0x00000001429D5FE0
float sub_00000001429D64A0(void*);   // 0x00000001429D64A0
float sub_00000001429D6500(void*, void*);   // 0x00000001429D6500
float sub_00000001429E6C00(float, float, float);   // 0x00000001429E6C00
int sub_00000001429E6C80(int, int, float);   // 0x00000001429E6C80

// 0x00000001429D8330
void sub_00000001429D8330(Object_1429D8330_1* pArg1, int nArg2, int nArg3, void* pArg4, void* pArg5, int nArg6, int nArg7)
{
    void* pLocal1;
    sub_00000001429D5FE0(&pLocal1, &pArg5, &pArg4);
    float fLocal2 = 1.0f / sub_00000001429D64A0(&pLocal1);
    Object_1429D8330* pLocal3 = &pArg1->p28[nArg2];
    Object_1429D8330* pLocal4 = &pArg1->p28[nArg3];
    for (Object_1429D8330* pLocal5 = pLocal3; pLocal5 < pLocal4; ++pLocal5)
    {
        Object_1429D8330_2 tLocal6;
        float fLocal7 = sub_00000001429D6500(sub_00000001429D5FE0(&tLocal6, &pLocal5->n00, &pArg4), &pLocal1);
        float fLocal8 = sub_00000001429E6C00(fLocal7 * fLocal2, 0.0f, 1.0f);
        int nLocal9 = sub_00000001429E6C80(nArg6 & 0xFF, nArg7 & 0xFF, fLocal8);
        int nLocal10 = sub_00000001429E6C80((unsigned int)nArg6 >> 8 & 0xFF, (unsigned int)nArg7 >> 8 & 0xFF, fLocal8);
        int nLocal11 = sub_00000001429E6C80((unsigned int)nArg6 >> 16 & 0xFF, (unsigned int)nArg7 >> 16 & 0xFF, fLocal8);
        pLocal5->n10 = nLocal9 | nLocal10 << 8 | nLocal11 << 16 | pLocal5->n10 & 0xFF000000;
    }
}

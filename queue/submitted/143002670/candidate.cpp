// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143002670;
struct Object_143002670_1;
struct Object_143002670_2;
struct Object_143002670_3;
struct Object_143002670_4;
struct Object_143002670
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x10];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x87];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x17];
    unsigned char nC0;                  // 0xC0
};
struct Object_143002670_3
{
    int _unk0x00[3];
};
struct Object_143002670_1
{
    char _unk0x00[0x4];
    float a04[3];
    float a10[4];
    Object_143002670_3 a20[1];
};
struct Object_143002670_4
{
    int _unk0x00[3];
};
struct Object_143002670_2
{
    char _unk0x00[0x4];
    float a04[3];
    float a10[4];
    Object_143002670_4 a20[1];
};

void sub_0000000140398420(void*, void*);   // 0x0000000140398420
float sub_0000000140421070(float);   // 0x0000000140421070
void* sub_000000014050A820(void*);   // 0x000000014050A820
void sub_000000014059C2D0(void*);   // 0x000000014059C2D0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_00000001441EC920(void*, int);   // 0x00000001441EC920

// 0x0000000143002670
void sub_0000000143002670(void* pArg1, Object_143002670* pArg2, void* pArg3, int nArg4)
{
    if (pArg2->nC0)
    {
        return;
    }
    sub_000000014059C2D0(&pArg2->nA8);
    float fLocal1 = 0.00100000005f;
    int nLocal2 = 0;
    for (; nLocal2 < nArg4; ++nLocal2)
    {
        Object_143002670_1* pLocal3 = (Object_143002670_1*)sub_00000001441EC920(pArg2->p08, nLocal2);
        Object_143002670_2* pLocal4 = (Object_143002670_2*)sub_00000001441EC920(pArg3, nLocal2);
        if (pLocal3 && pLocal4)
        {
            bool nLocal5 = sub_0000000140421070(pLocal3->a04[0] - pLocal4->a04[0]) > 0.00100000005f || sub_0000000140421070(pLocal3->a04[1] - pLocal4->a04[1]) > 0.00100000005f || sub_0000000140421070(pLocal3->a04[2] - pLocal4->a04[2]) > 0.00100000005f;
            bool nLocal6 = sub_0000000140421070(pLocal3->a10[0] - pLocal4->a10[0]) > 0.00100000005f || sub_0000000140421070(pLocal3->a10[1] - pLocal4->a10[1]) > 0.00100000005f || sub_0000000140421070(pLocal3->a10[2] - pLocal4->a10[2]) > 0.00100000005f || sub_0000000140421070(pLocal3->a10[3] - pLocal4->a10[3]) > 0.00100000005f;
            bool nLocal7 = sub_0000000140421070(((float*)(&pLocal3->a20[0]))[0] - ((float*)(&pLocal4->a20[0]))[0]) > 0.00100000005f || sub_0000000140421070(((float*)(&pLocal3->a20[1]))[1] - ((float*)(&pLocal4->a20[1]))[1]) > 0.00100000005f || sub_0000000140421070(((float*)(&pLocal3->a20[2]))[2] - ((float*)(&pLocal4->a20[2]))[2]) > 0.00100000005f;
            if (nLocal5 || nLocal6 || nLocal7)
            {
                void* pLocal8 = &pArg2->nA8;
                sub_0000000140398420(pLocal8, &nLocal2);
            }
        }
    }
    pArg2->nC0 = 1;
    LogWrite("Animation", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\skeleton_instance.cpp", 582, "Cached %d override bones for layer '%s'", (int)(long long)sub_000000014050A820(&pArg2->nA8), &pArg2->n20);
}

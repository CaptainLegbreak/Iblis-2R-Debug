// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1413AE200;
struct Object_142B9A720;
struct Object_142B9A720_1;
struct Object_142B9A720_2;
struct Object_142B9A720_3;
struct Object_142B9A720_3
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x57];
    unsigned char n60;                      // 0x60
};
struct Object_142B9A720_2
{
    unsigned char n00;                      // 0x00
};
struct Object_142B9A720_1
{
    unsigned char n00;                      // 0x00
};
struct Object_142B9A720
{
    void* _unk0x00[2];
};

extern char g_00000001479BE050[];   // 0x00000001479BE050
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140BC8B20(void*, void*);   // 0x0000000140BC8B20
void* sub_000000014105E7A0(void*, int);   // 0x000000014105E7A0
bool sub_00000001410EF0B0(void*, int);   // 0x00000001410EF0B0
bool sub_0000000141133560(void*, int);   // 0x0000000141133560
bool sub_000000014119DC20(void*, void*);   // 0x000000014119DC20
void* sub_0000000141384520(void*);   // 0x0000000141384520
int sub_00000001413AE200(Object_1413AE200*);   // 0x00000001413AE200
void* sub_000000014144AE60(void*, void*);   // 0x000000014144AE60
void* GetInstance();   // 0x00000001416F7130
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
bool sub_00000001417C8C30(void*, int);   // 0x00000001417C8C30
void* sub_0000000142C30DA0(void*, int);   // 0x0000000142C30DA0
void sub_0000000142C5BA20(void*, int);   // 0x0000000142C5BA20
int sub_00000001430019C0(void*, void*);   // 0x00000001430019C0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000142B9A720
void PreProcessSecondaryEntityAttachmentComponents(int nArg1, Object_1413AE200* pArg2, Object_142B9A720_2* pArg3)
{
    Object_142B9A720 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_00000001479BE050, 1);
    void* pLocal2 = sub_00000001416F7360(GetInstance());
    bool bLocal3 = sub_0000000141133560(pLocal2, sub_00000001413AE200(pArg2)) && sub_00000001417C8C30(pLocal2, sub_00000001413AE200(pArg2));
    bool bLocal4 = bLocal3 && sub_00000001410EF0B0(pLocal2, sub_00000001413AE200(pArg2));
    if (bLocal3 && !bLocal4)
    {
        Object_142B9A720_1* pLocal5 = (Object_142B9A720_1*)sub_000000014105E7A0(pLocal2, sub_00000001413AE200(pArg2));
        if (pLocal5 && sub_000000014119DC20(&pLocal5->n00, nullptr))
        {
            void* pLocal6 = sub_0000000141384520(&pLocal5->n00);
            void* pLocal7 = sub_000000014033DC20(&pArg3->n00);
            int nLocal8 = sub_00000001430019C0(pLocal6, pLocal7);
            if (nLocal8 != -1)
            {
                Object_142B9A720_3* pLocal9 = (Object_142B9A720_3*)sub_0000000142C30DA0(pLocal2, nArg1);
                sub_000000014144AE60(&pLocal9->n60, &pLocal5->n00);
                pLocal9->n00 = nLocal8;
                sub_0000000140BC8B20(&pLocal9->n08, &pArg3->n00);
            }
            else
                LogWrite((char const*)"SecondaryEntityAttachmentComponent", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\renderer.cpp", 0x1161, (char const*)"Failed to find bone %s; dropping component.", sub_000000014033DC20(&pArg3->n00));
        }
    }
    if (!bLocal4)
        sub_0000000142C5BA20(pLocal2, nArg1);
    sub_000000014033AAB0(&tLocal1);
}

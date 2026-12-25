// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B94E20;
struct Object_142B94E20_1;
struct Object_142B94E20_2;
struct Object_142B94E20_3;
struct Object_142B94E20_4;
struct Object_142B94E20_5;
struct Object_142B94E20_6;
struct Object_142CC4CD0;
struct Renderer;
struct sub_000000014033A950_Object;
struct Object_142B94E20_6
{
    char _unk0x00[0x8];
};
struct Object_142B94E20_5
{
    char _unk0x00[0x20];
};
struct Object_142B94E20_4
{
    unsigned char n00;                      // 0x00
};
struct Object_142B94E20_3
{
    char _unk0x00[0xD0];
};
struct Object_142B94E20_2
{
    char _unk0x00[0xD0];
};
struct Object_142B94E20_1
{
    char _unk0x00[0xD0];
    int nD0;                                // 0xD0
};
struct Object_142B94E20
{
    void* _unk0x00[3];
};
struct Renderer
{
    void Flush();   // 0x0000000142B87080
    char _unk0x00[0x26648];
    unsigned char n26648;                   // 0x26648
    char _unk0x26649[0x8967];
    unsigned char n2EFB0;                   // 0x2EFB0
    char _unk0x2EFB1[0x7];
    unsigned char n2EFB8;                   // 0x2EFB8
    char _unk0x2EFB9[0x11187F];
    unsigned char n140838;                  // 0x140838
    unsigned char n140839;                  // 0x140839
    char _unk0x14083A[0x6];
    unsigned char n140840;                  // 0x140840
    char _unk0x140841[0x27];
    unsigned char n140868;                  // 0x140868
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_000000014038C0B0(void*);   // 0x000000014038C0B0
bool sub_000000014067AF40(void*);   // 0x000000014067AF40
void sub_0000000141066900(void*);   // 0x0000000141066900
bool sub_000000014106B340(void*);   // 0x000000014106B340
void* sub_000000014110FCC0(void*);   // 0x000000014110FCC0
void* sub_0000000141119BC0(void*);   // 0x0000000141119BC0
bool sub_0000000141384130(void*);   // 0x0000000141384130
void* sub_00000001413ADB10(void*);   // 0x00000001413ADB10
void* sub_000000014154ACF0(void*);   // 0x000000014154ACF0
void* GetInstance();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void sub_0000000142C29C40(void*, void*);   // 0x0000000142C29C40
void* sub_0000000142C3EFA0(void*);   // 0x0000000142C3EFA0
void* sub_0000000142C3F430(void*);   // 0x0000000142C3F430
void* sub_0000000142C3FD70(void*);   // 0x0000000142C3FD70
void* sub_0000000142C57F80(void*, void*, void*, void*);   // 0x0000000142C57F80
void* sub_0000000142C7A920(void*, void*, unsigned char);   // 0x0000000142C7A920
void* sub_0000000142C7DEE0(void*, void*);   // 0x0000000142C7DEE0
void* sub_0000000142C8E3A0(void*);   // 0x0000000142C8E3A0
void sub_0000000142C9D3D0(void*);   // 0x0000000142C9D3D0
void sub_0000000142C9E180(void*);   // 0x0000000142C9E180
int sub_0000000142CAAB10(int);   // 0x0000000142CAAB10
bool sub_0000000142CC4CD0(Object_142CC4CD0*);   // 0x0000000142CC4CD0
void* sub_0000000142CE4470(void*);   // 0x0000000142CE4470
void* sub_0000000142CE45D0(void*);   // 0x0000000142CE45D0
void* sub_0000000142CEF410(void*);   // 0x0000000142CEF410
void* sub_0000000142CEF560(void*);   // 0x0000000142CEF560
void sub_0000000142CF51C0(void*, void*);   // 0x0000000142CF51C0
void sub_0000000142CFA600(void*, void*);   // 0x0000000142CFA600
void* sub_0000000142CFDD20(void*);   // 0x0000000142CFDD20
void sub_0000000142F66540(void*, void*, unsigned char);   // 0x0000000142F66540
void sub_0000000142F667D0(void*);   // 0x0000000142F667D0
void sub_0000000142F672A0(void*, void*);   // 0x0000000142F672A0
void* sub_0000000142FF4EC0(void*, void*, void*, int, int, int);   // 0x0000000142FF4EC0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000142B94E20
void sub_0000000142B94E20(Renderer* pArg1, int nArg2)
{
    LogWrite((char const*)"Renderer", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\renderer.cpp", 0x591, (char const*)"Performing blocking reload of all models for LOD change.");
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->n2EFB0);
    Object_142B94E20 tLocal2;
    sub_0000000142C8E3A0(&tLocal2);
    sub_0000000142CFA600(&tLocal2, sub_0000000142CFDD20(&pArg1->n2EFB8));
    void* pLocal3 = &pArg1->n2EFB8;
    void** pLocal4 = (void**)sub_0000000142CE4470(pLocal3);
    for (void** pLocal5 = (void**)sub_0000000142CEF410(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        void* pLocal6 = *pLocal4;
        int nLocal7 = ((Object_142B94E20_1*)sub_000000014110FCC0(sub_0000000141119BC0(pLocal6)))->nD0;
        int nLocal8 = sub_0000000142CAAB10(nArg2);
        if (nLocal8 & sub_0000000142CAAB10(nLocal7))
        {
            void* pLocal9 = sub_0000000141119BC0(pLocal6);
            if (sub_0000000141384130(pLocal9) && sub_0000000142CC4CD0((Object_142CC4CD0*)sub_000000014110FCC0(pLocal9)))
            {
                void* pLocal10 = sub_000000014154ACF0(pLocal6);
                void* pLocal11 = sub_00000001413ADB10(sub_000000014110FCC0(pLocal9));
                Object_142B94E20_2 tLocal12;
                sub_0000000142CF51C0(&tLocal2, sub_0000000142C57F80(&tLocal12, &pLocal6, pLocal11, pLocal10));
                sub_0000000142C9D3D0(&tLocal12);
                sub_0000000142F667D0(pLocal6);
            }
        }
    }
    if (sub_000000014067AF40(&pArg1->n140840))
        sub_000000014038C0B0(&pArg1->n140840);
    pArg1->Flush();
    Object_142B94E20* pLocal13 = &tLocal2;
    Object_142B94E20_3* pLocal14 = (Object_142B94E20_3*)sub_0000000142CE45D0(pLocal13);
    for (Object_142B94E20_3* pLocal15 = (Object_142B94E20_3*)sub_0000000142CEF560(pLocal13); pLocal14 != pLocal15; ++pLocal14)
    {
        Object_142B94E20_3* pLocal16 = pLocal14;
        void** pLocal17 = (void**)sub_0000000142C3FD70(pLocal16);
        void* pLocal18 = sub_0000000142C3EFA0(pLocal16);
        void* pLocal19 = sub_0000000142C3F430(pLocal16);
        void* pLocal20 = &pArg1->n26648;
        void* pLocal21;
        sub_0000000142FF4EC0(pLocal20, &pLocal21, sub_000000014033DC20(pLocal18), 0, -1, 0);
        void* pLocal22 = *pLocal17;
        sub_0000000142F66540(pLocal22, &pLocal21, 0);
        if (sub_000000014106B340(pLocal19))
        {
            void* pLocal23 = *pLocal17;
            sub_0000000142F672A0(pLocal23, pLocal19);
        }
        sub_0000000141066900(&pLocal21);
    }
    void* pLocal24 = sub_00000001416F7360(GetInstance());
    Object_142B94E20_4 tLocal25 = {};
    Object_142B94E20_5 tLocal26;
    void* pLocal27 = sub_0000000142C7A920(pLocal24, &tLocal26, tLocal25.n00);
    Object_142B94E20_6 tLocal28;
    void* pLocal29 = *(void**)sub_0000000142C7DEE0(&tLocal28, &pLocal24);
    sub_0000000142C29C40(pLocal27, pLocal29);
    if (sub_000000014067AF40(&pArg1->n140868))
        sub_000000014038C0B0(&pArg1->n140868);
    pArg1->n140838 = 0;
    pArg1->n140839 = 0;
    sub_0000000142C9E180(&tLocal2);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
}

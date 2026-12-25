// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141066270;
struct Object_14106F6E0;
struct Object_142D067F0;
struct Object_142D067F0_1;
struct Object_142FA4180;
struct sub_000000014033A950_Object;
struct Object_142D067F0_1
{
    char _unk0x00[0x10];
};
struct Object_142D067F0
{
    unsigned char n00;                      // 0x00
};
struct Object_141066270
{
    char _unk0x00[0x60];
};
struct Object_14106F6E0
{
    unsigned char n00;                      // 0x00
};

extern char g_000000014AFCBF98[];   // 0x000000014AFCBF98
extern char g_000000014AFCBFC0[];   // 0x000000014AFCBFC0
extern char g_000000014AFCBFE0[];   // 0x000000014AFCBFE0
extern char g_000000014AFCBFE8[];   // 0x000000014AFCBFE8
extern char g_000000014AFCC008[];   // 0x000000014AFCC008
extern char g_000000014AFCC180[];   // 0x000000014AFCC180
extern char g_000000014AFCC1EC[];   // 0x000000014AFCC1EC
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void sub_0000000140386E20(void**);   // 0x0000000140386E20
void* sub_0000000141063280(void*);   // 0x0000000141063280
void sub_0000000141066270(Object_141066270*);   // 0x0000000141066270
void* sub_000000014106F6E0(Object_14106F6E0*);   // 0x000000014106F6E0
void* sub_0000000141974FF0();   // 0x0000000141974FF0
bool sub_00000001419755C0(void*, int, unsigned char, int);   // 0x00000001419755C0
unsigned char* GetInstance();   // 0x0000000142B78350
bool sub_0000000142D1E110(void*, void*, unsigned char);   // 0x0000000142D1E110
void* sub_0000000142D36720(void*, void*);   // 0x0000000142D36720
void* sub_0000000142D3ADC0(void*, void*);   // 0x0000000142D3ADC0
void* sub_0000000142D45B90(void*, void*);   // 0x0000000142D45B90
void sub_0000000142D45D20(void*);   // 0x0000000142D45D20
void sub_0000000142D45E40(void*);   // 0x0000000142D45E40
void* sub_0000000142D46500(void*, void*);   // 0x0000000142D46500
void* sub_0000000142D49480(void*);   // 0x0000000142D49480
float sub_0000000142FA4180(Object_142FA4180*, void*);   // 0x0000000142FA4180
bool sub_0000000143141F00();   // 0x0000000143141F00

// 0x0000000142D067F0
void sub_0000000142D067F0()
{
    bool bLocal1 = false;
    do
    {
        void* pLocal2;
        sub_0000000140339D20(&pLocal2, g_000000014AFCBFE0);
        Object_142D067F0 tLocal3 = {};
        unsigned char nLocal4 = tLocal3.n00;
        unsigned char nLocal5 = nLocal4;
        void* pLocal6;
        void* pLocal7 = *(void**)sub_0000000142D46500(g_000000014AFCBF98, &pLocal6);
        void* pLocal8 = pLocal7;
        Object_142D067F0_1 tLocal9;
        void* pLocal10 = *(void**)sub_0000000142D45B90(g_000000014AFCBF98, &tLocal9);
        void* pLocal11 = pLocal10;
        bLocal1 = sub_0000000142D1E110(pLocal11, pLocal8, nLocal5);
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
        if (bLocal1)
        {
            void* pLocal12 = sub_0000000141974FF0();
            sub_00000001419755C0(pLocal12, 0, 255, 1);
        }
    } while (bLocal1);
    void* pLocal13;
    sub_0000000140339D20(&pLocal13, g_000000014AFCBFE0);
    void* pLocal14;
    sub_0000000140339D20(&pLocal14, g_000000014AFCBFE8);
    sub_0000000142D45D20(g_000000014AFCBFC0);
    sub_0000000142D45E40(g_000000014AFCBF98);
    sub_0000000142D49480(g_000000014AFCC180);
    sub_0000000142D49480(g_000000014AFCC1EC);
    Object_142FA4180* pLocal15 = (Object_142FA4180*)sub_000000014106F6E0((Object_14106F6E0*)GetInstance());
    Object_141066270 tLocal16;
    VectorConstructorIterator(&tLocal16, 16, 6, (void(*)(void*))sub_0000000141063280);
    sub_0000000142FA4180(pLocal15, &tLocal16);
    sub_0000000141066270(&tLocal16);
    void* pLocal17;
    sub_0000000142D36720(&pLocal17, nullptr);
    sub_0000000142D3ADC0(g_000000014AFCC008, &pLocal17);
    sub_0000000140386E20(&pLocal17);
    sub_0000000143141F00();
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal14));
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal13));
}

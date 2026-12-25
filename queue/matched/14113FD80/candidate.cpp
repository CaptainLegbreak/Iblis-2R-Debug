// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140680A10;
struct Object_14113FD80;
struct Object_14113FD80_1;
struct Object_14113FD80_2;
struct Object_14113FD80_3;
struct Object_14113FD80_4;
struct Object_14113FD80_5;
struct Object_14113FD80_6;
struct Registry_1405351B0;
struct UNIT;
struct UnitTranslationLayer;
struct Object_14113FD80_6
{
    void* _unk0x00[2];
};
struct Object_14113FD80_5
{
    void* _unk0x00[2];
};
struct Object_14113FD80_4
{
    unsigned char n00;                      // 0x00
};
struct Object_14113FD80_3
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_14113FD80_2
{
    void* _unk0x00[3];
};
struct Object_14113FD80_1
{
    void* _unk0x00[3];
};
struct Object_14113FD80
{
    void* _unk0x00[2];
};
struct UnitTranslationLayer
{
    char _unk0x00[0x1738];
    unsigned char n1738;                    // 0x1738
};
struct UNIT
{
    char _unk0x00[0xD8];
    void* pD8;                              // 0xD8
};

extern char g_0000000145E6E840[];   // 0x0000000145E6E840
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void* sub_000000014067B010(void*);   // 0x000000014067B010
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
bool sub_00000001406E5890(void*, void*);   // 0x00000001406E5890
void* sub_00000001406E6980(void*);   // 0x00000001406E6980
void* sub_00000001406E6B50(void*);   // 0x00000001406E6B50
unsigned long long sub_0000000141059240(Registry_1405351B0*, unsigned int);   // 0x0000000141059240
void sub_000000014126FA80(void*, int);   // 0x000000014126FA80
void* sub_000000014129CC10(void*, void*, unsigned char);   // 0x000000014129CC10
bool sub_00000001412D3F00(void*, void*);   // 0x00000001412D3F00
void* sub_0000000141384680(void*);   // 0x0000000141384680
void* sub_00000001413D6600(void*, void*);   // 0x00000001413D6600
bool sub_00000001413DF470(void*, int);   // 0x00000001413DF470
void* sub_00000001413E3650(void*, void*);   // 0x00000001413E3650
void* sub_00000001413E3AC0(void*, void*);   // 0x00000001413E3AC0
void* sub_00000001413E87C0(void*, void*, void*);   // 0x00000001413E87C0
void* GetInstance();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360

// 0x000000014113FD80
void UpdateControlUnitTag(UnitTranslationLayer* pArg1)
{
    Object_14113FD80 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145E6E840, 1);
    Registry_1405351B0* pLocal2 = (Registry_1405351B0*)sub_00000001416F7360(GetInstance());
    UNIT* pLocal3 = UnitGetControl(sub_0000000140367E00());
    if (pLocal3)
    {
        void* pLocal4 = pLocal3->pD8;
        void* pLocal5 = &pArg1->n1738;
        Object_14113FD80_1 tLocal6;
        sub_00000001413E87C0(pLocal5, &tLocal6, &pLocal4);
        Object_14113FD80_1* pLocal7 = &tLocal6;
        void* pLocal8 = &pArg1->n1738;
        Object_14113FD80_2 tLocal9;
        if (sub_00000001412D3F00(pLocal7, sub_00000001413E3AC0(pLocal8, &tLocal9)))
        {
            int nLocal10 = sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(&((Object_14113FD80_3*)sub_0000000141384680(pLocal7))->n10));
            Object_14113FD80_4 tLocal11 = {};
            void* pLocal12;
            sub_000000014129CC10(pLocal2, &pLocal12, tLocal11.n00);
            if (!sub_00000001413DF470(&pLocal12, nLocal10))
            {
                void* pLocal13 = &pLocal12;
                Object_14113FD80_5 tLocal14;
                sub_00000001413D6600(pLocal13, &tLocal14);
                Object_14113FD80_6 tLocal15;
                sub_00000001413E3650(pLocal13, &tLocal15);
                for (; sub_00000001406E5890(&tLocal14, &tLocal15); sub_00000001406E6B50(&tLocal14))
                {
                    int nLocal16 = *(int*)sub_00000001406E6980(&tLocal14);
                    sub_000000014126FA80(pLocal2, nLocal16);
                }
                sub_0000000141059240(pLocal2, nLocal10);
            }
        }
    }
    sub_000000014033AAB0(&tLocal1);
}

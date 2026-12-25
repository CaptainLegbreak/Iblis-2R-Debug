// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14109B470_This;
struct Object_141140F90;
struct Object_141140F90_1;
struct Object_141140F90_2;
struct Object_141140F90_3;
struct Object_141140F90_4;
struct Object_141140F90_5;
struct Object_141140F90_6;
struct Object_141140F90_7;
struct Object_141140F90_8;
struct Object_141154EC0;
struct Object_141270BF0;
struct Object_141270BF0_1;
struct Object_141270BF0_2;
struct UNIT;
struct UnitTranslationLayer;
struct Object_14109B470_This
{
    void* sub_000000014109B470(void*);   // 0x000000014109B470
    // iblis: differs a call through the object: the caller computes it first
    char _unk0x00[0x8];
};
struct Object_141140F90_8
{
    void* _unk0x00[2];
};
struct Object_141140F90_7
{
    void* _unk0x00[2];
};
struct Object_141140F90_6
{
    void* _unk0x00[2];
};
struct Object_141140F90_5
{
    void* _unk0x00[2];
};
struct Object_141140F90_4
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_141140F90_3
{
    void* _unk0x00[3];
};
struct Object_141140F90_2
{
    void* _unk0x00[3];
};
struct Object_141140F90_1
{
    void* _unk0x00[2];
};
struct Object_141140F90
{
    void* _unk0x00[2];
};
struct UnitTranslationLayer
{
    char _unk0x00[0x1738];
    unsigned char n1738;                    // 0x1738
    char _unk0x1739[0x97];
    unsigned char n17D0;                    // 0x17D0
};
struct Object_141270BF0_2
{
    void* _unk0x00[2];
};
struct Object_141270BF0_1
{
    void* _unk0x00[2];
};
struct Object_141270BF0
{
    void* _unk0x00[2];
};

extern char g_0000000145E6DB60[];   // 0x0000000145E6DB60
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_000000014050CF70(void*);   // 0x000000014050CF70
void* sub_0000000140675AB0(void*, void*);   // 0x0000000140675AB0
void sub_0000000140679190(void*);   // 0x0000000140679190
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_000000014067AF70(void*);   // 0x000000014067AF70
void* sub_000000014109A4C0(void*, void*);   // 0x000000014109A4C0
void* sub_000000014109B470(void*, void*);   // 0x000000014109B470
void* sub_000000014113DD30(void*, void*, void*, unsigned char, unsigned char);   // 0x000000014113DD30
bool sub_000000014113E500(void*, void*, void*);   // 0x000000014113E500
void sub_0000000141154EC0(Object_141154EC0*);   // 0x0000000141154EC0
void* sub_0000000141270BF0(Object_141270BF0*, Object_141270BF0*, Object_141270BF0_2*, Object_141270BF0_1*);   // 0x0000000141270BF0
bool sub_00000001412D3F00(void*, void*);   // 0x00000001412D3F00
bool sub_00000001412D3FF0(void*, void*);   // 0x00000001412D3FF0
void* sub_0000000141384680(void*);   // 0x0000000141384680
void* sub_0000000141385350(void*);   // 0x0000000141385350
void* sub_0000000141386B90(void*);   // 0x0000000141386B90
void* sub_00000001413E3AC0(void*, void*);   // 0x00000001413E3AC0
void* sub_00000001413E87C0(void*, void*, void*);   // 0x00000001413E87C0

// 0x0000000141140F90
void UpdateUnitTerrainLayerIndexCache(UnitTranslationLayer* pArg1)
{
    Object_141140F90 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145E6DB60, 1);
    UNIT* pLocal2 = UnitGetControl(sub_0000000140367E00());
    if (pLocal2)
        sub_000000014050CF70((void*)sub_0000000141154EC0);
    void* pLocal3 = &pArg1->n17D0;
    Object_141270BF0_2 tLocal4;
    sub_000000014109A4C0(pLocal3, &tLocal4);
    Object_141140F90_1 tLocal5;
    for (; sub_00000001412D3FF0(&tLocal4, ((Object_14109B470_This*)(&pArg1->n17D0))->sub_000000014109B470(&tLocal5)); sub_0000000141386B90(&tLocal4))
    {
        void* pLocal6 = *(void**)sub_0000000141385350(&tLocal4);
        void* pLocal7 = &pArg1->n1738;
        Object_141140F90_2 tLocal8;
        sub_00000001413E87C0(pLocal7, &tLocal8, &pLocal6);
        void* pLocal9 = &pArg1->n1738;
        Object_141140F90_3 tLocal10;
        if (sub_00000001412D3F00(&tLocal8, sub_00000001413E3AC0(pLocal9, &tLocal10)))
        {
            void* pLocal11 = ((Object_141140F90_4*)sub_0000000141384680(&tLocal8))->p08;
            if (pLocal11)
            {
                Object_141140F90_5 tLocal12;
                sub_000000014113DD30(pArg1, &tLocal12, pLocal11, 1, 0);
                Object_141140F90_6 tLocal13;
                void* pLocal14;
                void* pLocal15;
                Object_141140F90_6* pLocal16;
                if (sub_000000014067AF70(&tLocal12) && !(pLocal15 = (pLocal16 = &tLocal13, sub_0000000140675AB0(pLocal16, &tLocal12)), (pLocal14 = pLocal6, sub_000000014113E500(pArg1, pLocal14, pLocal15))))
                {
                    void* pLocal17 = &pArg1->n17D0;
                    Object_141140F90_7 tLocal18;
                    Object_141270BF0_1 tLocal19;
                    tLocal19 = *(Object_141270BF0_1*)sub_000000014109B470(pLocal17, &tLocal18);
                    Object_141270BF0_1 tLocal20;
                    tLocal20 = tLocal19;
                    Object_141270BF0_2 tLocal21;
                    tLocal21 = tLocal4;
                    Object_141270BF0_2 tLocal22;
                    tLocal22 = tLocal21;
                    void* pLocal23 = &pArg1->n17D0;
                    Object_141140F90_8 tLocal24;
                    Object_141270BF0 tLocal25;
                    tLocal25 = *(Object_141270BF0*)sub_000000014109A4C0(pLocal23, &tLocal24);
                    Object_141270BF0 tLocal26;
                    tLocal26 = tLocal25;
                    Object_141270BF0_1 tLocal27;
                    tLocal27 = tLocal20;
                    Object_141270BF0_2 tLocal28;
                    tLocal28 = tLocal22;
                    Object_141270BF0 tLocal29;
                    tLocal29 = tLocal26;
                    Object_141270BF0 tLocal30;
                    sub_0000000141270BF0(&tLocal30, &tLocal29, &tLocal28, &tLocal27);
                    sub_0000000140679190(&tLocal12);
                    break;
                }
                sub_0000000140679190(&tLocal12);
            }
        }
    }
    sub_000000014033AAB0(&tLocal1);
}

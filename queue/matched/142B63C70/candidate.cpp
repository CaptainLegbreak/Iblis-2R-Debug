// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct LootFilterString;
struct Object_14033A3B0;
struct Object_1403569B0;
struct Object_14049AC60;
struct Object_14101ABE0;
struct Object_142B67690;
struct Object_142B6BA00;
struct Object_142B63C70;
struct Object_142B63C70_1;
struct Object_142B63C70_2;
struct Object_142B63C70_3;
struct Object_142B63C70_4;
struct Object_142B63C70_5;
struct Object_142B63C70_6;
struct Object_142B63C70_7;
struct Object_142B63C70_8;
struct Object_142B63C70_9;
struct Object_142B63C70
{
    void* _unk0x00[2];
};
struct Object_142B63C70_1
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x7];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x1F];
    unsigned char n68;                  // 0x68
};
struct Object_142B63C70_2
{
    void* _unk0x00[2];
};
struct Object_142B63C70_3
{
    long long _unk0x00[12];
};
struct Object_142B63C70_4
{
    void* _unk0x00[3];
};
struct Object_142B63C70_5
{
    void* _unk0x00[3];
};
struct Object_142B63C70_6
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_142B63C70_7
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
};
struct Object_142B63C70_8
{
    void* _unk0x00[2];
};
struct Object_142B63C70_9
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x40];
    unsigned char n91;                  // 0x91
};

struct Array_140572060
{
    ~Array_140572060();   // 0x0000000140572060
    void* _unk0x00[1];
};
extern unsigned char g_0000000147948196;   // 0x0000000147948196
extern char g_000000014794AB58[];   // 0x000000014794AB58
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_00000001403569B0(Object_1403569B0*);   // 0x00000001403569B0
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_00000001403AAEF0(void*);   // 0x00000001403AAEF0
// iblis: differs the result is used here
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void sub_000000014049AC60(Object_14049AC60*);   // 0x000000014049AC60
void* sub_00000001405715E0(void*);   // 0x00000001405715E0
void* sub_000000014101ABE0(Object_14101ABE0*, void*, unsigned char);   // 0x000000014101ABE0
void* sub_0000000142B66030(unsigned char);   // 0x0000000142B66030
void sub_0000000142B67690(void*, Object_142B67690*);   // 0x0000000142B67690
void* sub_0000000142B6BA00(Object_142B6BA00*, void*, void*, void*);   // 0x0000000142B6BA00
void* sub_0000000142B6C190(void*);   // 0x0000000142B6C190
void* sub_0000000142B6DE50(void*, void*);   // 0x0000000142B6DE50
void* sub_0000000142B6DE90(void*, void*);   // 0x0000000142B6DE90
bool sub_0000000142B6EEF0(void*, void*);   // 0x0000000142B6EEF0
void* sub_0000000142B6F810(void*);   // 0x0000000142B6F810
void* sub_0000000142B6F8B0(void*);   // 0x0000000142B6F8B0
void* sub_0000000142B74F10(void*, void*);   // 0x0000000142B74F10
void sub_0000000142B75BB0(void*, void*, void*);   // 0x0000000142B75BB0
void* sub_0000000142B76030(void*);   // 0x0000000142B76030

namespace ShaderManager {
// 0x0000000142B63C70
void* LoadShaderFile(Object_142B63C70_1* pArg1, void* pArg2, unsigned char nArg3, void* pArg4)
{
    Object_142B63C70 tLocal1;
    sub_000000014101ABE0((Object_14101ABE0*)(&tLocal1), &pArg1->n40, g_0000000147948196);
    Object_142B63C70_2 tLocal2;
    ZoneScoped((Object_14033A3B0*)(&tLocal2), g_000000014794AB58, 1);
    sub_000000014049AC60((Object_14049AC60*)(&tLocal1));
    sub_000000014033AAB0(&tLocal2);
    Object_142B63C70_3 tLocal3;
    sub_00000001405715E0(&tLocal3);
    sub_00000001404109E0(&tLocal3, (void*)"%s_%s", sub_0000000142B66030(nArg3), pArg4);
    void* pLocal4 = &pArg1->n48;
    Object_142B63C70_4 tLocal5;
    sub_0000000142B75BB0(pLocal4, &tLocal5, &tLocal3);
    void* pLocal6 = &pArg1->n48;
    Object_142B63C70_5 tLocal7;
    if (sub_0000000142B6EEF0(&tLocal5, sub_0000000142B74F10(pLocal6, &tLocal7)))
    {
        sub_0000000142B6DE90(pArg2, &((Object_142B63C70_6*)sub_0000000142B6F8B0(&tLocal5))->n28);
        ((Array_140572060*)(&tLocal3))->Array_140572060::~Array_140572060();
        sub_00000001403AAEF0(&tLocal1);
        return pArg2;
    }
    else
    {
        void* pLocal8 = &pArg1->n48;
        Object_142B63C70_7 tLocal9;
        Object_142B63C70_8 tLocal10;
        sub_0000000142B6BA00((Object_142B6BA00*)pLocal8, &tLocal9, &tLocal3, sub_0000000142B6C190(&tLocal10));
        sub_00000001403569B0((Object_1403569B0*)(&tLocal10));
        if (!tLocal9.n18)
        {
            sub_0000000142B6DE50(pArg2, 0);
            ((Array_140572060*)(&tLocal3))->Array_140572060::~Array_140572060();
            sub_00000001403AAEF0(&tLocal1);
            return pArg2;
        }
        void* pLocal11 = &((Object_142B63C70_6*)sub_0000000142B6F8B0(&tLocal9))->n28;
        sub_0000000140387B90((LootFilterString*)sub_0000000142B6F810(pLocal11), pArg4);
        ((Object_142B63C70_9*)sub_0000000142B6F810(pLocal11))->n50 = nArg3;
        void* pLocal12 = &((Object_142B63C70_9*)sub_0000000142B6F810(pLocal11))->n28;
        void* pLocal13 = sub_0000000142B66030(nArg3);
        sub_00000001404109E0(pLocal12, (void*)"%s%s_%s.bin", (void*)"data/hd/shaders/", pLocal13, pArg4);
        sub_0000000142B67690(pArg1, (Object_142B67690*)sub_0000000142B76030(pLocal11));
        if (pArg1->n68)
        {
            ((Object_142B63C70_9*)sub_0000000142B6F810(pLocal11))->n91 = 1;
        }
        sub_0000000142B6DE90(pArg2, pLocal11);
        ((Array_140572060*)(&tLocal3))->Array_140572060::~Array_140572060();
        sub_00000001403AAEF0(&tLocal1);
        return pArg2;
    }
    ((Array_140572060*)(&tLocal3))->Array_140572060::~Array_140572060();
    return sub_00000001403AAEF0(&tLocal1);
}
}

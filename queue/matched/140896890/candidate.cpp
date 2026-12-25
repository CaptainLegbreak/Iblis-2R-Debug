// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14033A3B0;
struct Object_14040DD50;
struct Object_14069E5D0;
struct Object_1415B0380_1;
struct Object_1415B6B30;
struct Object_1415B6B30_1;
struct Object_1415B7510;
struct Object_140896890;
struct Object_140896890_1;
struct Object_140896890_2;
struct Object_140896890_3;
struct Object_140896890_4;
struct Object_140896890_5;
struct Object_140896890_6;
struct Object_140896890
{
    void* _unk0x00[2];
};
struct Object_140896890_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x187];
    unsigned char n190;                 // 0x190
    char _unk0x191[0x27];
    int n1B8;                           // 0x1B8
    int n1BC;                           // 0x1BC
    unsigned char n1C0;                 // 0x1C0
    char _unk0x1C1[0x27];
    int n1E8;                           // 0x1E8
    int n1EC;                           // 0x1EC
    unsigned char n1F0;                 // 0x1F0
    char _unk0x1F1[0xF];
    void* p200;                         // 0x200
    void* p208;                         // 0x208
    void* p210;                         // 0x210
    void* p218;                         // 0x218
};
struct Object_140896890_2
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    char _unk0x1C[0x94];
};
struct Object_140896890_3
{
    void* _unk0x00[2];
};
struct Object_140896890_4
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_140896890_5
{
    void* _unk0x00[2];
};
struct Object_140896890_6
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Interface_140896890
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(unsigned char);
    virtual void vf10(unsigned char);
};
struct Interface_140896890_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(unsigned char);
    virtual void vf10(unsigned char);
};
struct Interface_140896890_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(unsigned char);
    virtual void vf10(unsigned char);
};
struct Interface_140896890_3
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(unsigned char);
    virtual void vf10(unsigned char);
};

extern char g_0000000145CA3538[];   // 0x0000000145CA3538
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* c_str(void*);   // 0x000000014033DC20
int sub_00000001403F2ED0();   // 0x00000001403F2ED0
void* sub_000000014040DD50(Object_14040DD50*);   // 0x000000014040DD50
void sub_000000014069E5D0(Object_14069E5D0*, void*, unsigned long long);   // 0x000000014069E5D0
void sub_00000001408976B0(void*, void*, void*);   // 0x00000001408976B0
void* sub_0000000140897B20(void*);   // 0x0000000140897B20
void* sub_0000000140897B40(void*);   // 0x0000000140897B40
void Draw_1415B0380(Object_1415B0380_1*);   // 0x00000001415B0380
void sub_00000001415B6B30(Object_1415B6B30*, Object_1415B6B30_1*, Object_1415B7510*, float);   // 0x00000001415B6B30
int sub_00000001416CC840();   // 0x00000001416CC840
extern "C" unsigned long long strlen(const char*);

namespace BordersPanel { void Draw(Object_140896890_1* pArg1); }
// 0x0000000140896890
void BordersPanel::Draw(Object_140896890_1* pArg1)
{
    Object_140896890 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145CA3538, 1);
    unsigned long long nLocal2 = strlen((const char*)c_str(&pArg1->n08));
    void* pLocal3 = c_str(&pArg1->n08);
    sub_000000014069E5D0((Object_14069E5D0*)(&tLocal1), pLocal3, nLocal2);
    bool nLocal4 = sub_00000001403F2ED0() == 2 || sub_00000001403F2ED0() == 3;
    bool nLocal5 = sub_00000001403F2ED0() == 1 || sub_00000001403F2ED0() == 3;
    if (pArg1->p210 && pArg1->p218)
    {
        ((Interface_140896890*)pArg1->p210)->vf9((unsigned char)nLocal4);
        ((Interface_140896890*)pArg1->p210)->vf10((unsigned char)nLocal4);
        ((Interface_140896890_1*)pArg1->p218)->vf9((unsigned char)nLocal5);
        ((Interface_140896890_1*)pArg1->p218)->vf10((unsigned char)nLocal5);
    }
    else
    {
        if (sub_00000001416CC840() == 1)
        {
            Object_140896890_2 tLocal6;
            sub_000000014040DD50((Object_14040DD50*)(&tLocal6));
            if (nLocal4)
            {
                tLocal6.n18 = pArg1->n1BC;
                Object_140896890_3 tLocal7;
                sub_00000001408976B0(&tLocal7, &pArg1->n190, (void*)(long long)pArg1->n1B8);
                void* pLocal8 = &tLocal7;
                Object_140896890_4* pLocal9 = (Object_140896890_4*)sub_0000000140897B20(pLocal8);
                void* pLocal10 = sub_0000000140897B40(pLocal8);
                for (; pLocal9 != pLocal10; pLocal9 = (Object_140896890_4*)(&pLocal9->n08))
                {
                    void* pLocal11 = pLocal9;
                    void* pLocal12 = &pArg1->n1F0;
                    sub_00000001415B6B30((Object_1415B6B30*)pLocal12, (Object_1415B6B30_1*)pLocal11, (Object_1415B7510*)(&tLocal6), 1.0f);
                    ++tLocal6.n18;
                }
            }
            if (nLocal5)
            {
                tLocal6.n18 = pArg1->n1EC;
                Object_140896890_5 tLocal13;
                sub_00000001408976B0(&tLocal13, &pArg1->n1C0, (void*)(long long)pArg1->n1E8);
                void* pLocal14 = &tLocal13;
                Object_140896890_6* pLocal15 = (Object_140896890_6*)sub_0000000140897B20(pLocal14);
                void* pLocal16 = sub_0000000140897B40(pLocal14);
                for (; pLocal15 != pLocal16; pLocal15 = (Object_140896890_6*)(&pLocal15->n08))
                {
                    void* pLocal17 = pLocal15;
                    void* pLocal18 = &pArg1->n1F0;
                    sub_00000001415B6B30((Object_1415B6B30*)pLocal18, (Object_1415B6B30_1*)pLocal17, (Object_1415B7510*)(&tLocal6), 1.0f);
                    ++tLocal6.n18;
                }
            }
            ((Interface_140896890_2*)pArg1->p200)->vf9((unsigned char)nLocal4);
            ((Interface_140896890_2*)pArg1->p200)->vf10((unsigned char)nLocal4);
            ((Interface_140896890_3*)pArg1->p208)->vf9((unsigned char)nLocal5);
            ((Interface_140896890_3*)pArg1->p208)->vf10((unsigned char)nLocal5);
        }
        else
        {
            ((Interface_140896890_2*)pArg1->p200)->vf9(0);
            ((Interface_140896890_2*)pArg1->p200)->vf10(0);
            ((Interface_140896890_3*)pArg1->p208)->vf9(0);
            ((Interface_140896890_3*)pArg1->p208)->vf10(0);
        }
    }
    Draw_1415B0380((Object_1415B0380_1*)pArg1);
    sub_000000014033AAB0(&tLocal1);
}

// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E2DBD0;
struct Object_142E2DBD0_1;
struct Object_142E2DBD0_10;
struct Object_142E2DBD0_11;
struct Object_142E2DBD0_12;
struct Object_142E2DBD0_13;
struct Object_142E2DBD0_2;
struct Object_142E2DBD0_3;
struct Object_142E2DBD0_4;
struct Object_142E2DBD0_5;
struct Object_142E2DBD0_6;
struct Object_142E2DBD0_7;
struct Object_142E2DBD0_8;
struct Object_142E2DBD0_9;
struct Object_142E2DBD0_13
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*, void*);
};
struct Object_142E2DBD0_12
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_142E2DBD0_11
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_142E2DBD0_10
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_142E2DBD0_9
{
    virtual void Slot0();
    virtual void Slot1(void*);
};
struct Object_142E2DBD0_8
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_142E2DBD0_7
{
    virtual void Slot0();
    virtual void Slot1(void*, void*, void*);
};
struct Object_142E2DBD0_6
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_142E2DBD0_5
{
    char _unk0x00[0x8];
    Object_142E2DBD0_7* p08;                // 0x08
    unsigned char n10;                      // 0x10
};
struct Object_142E2DBD0_4
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_142E2DBD0_3
{
    char _unk0x00[0x10];
};
struct Object_142E2DBD0_2
{
    virtual void Slot0();
    virtual void* Slot1();
};
struct Object_142E2DBD0_1
{
    char _unk0x00[0x10];
};
struct Object_142E2DBD0
{
    char _unk0x00[0x10];
};

extern char g_0000000149A68A08[];   // 0x0000000149A68A08
extern unsigned char g_000000014B0222D8;   // 0x000000014B0222D8
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
void* sub_0000000141B79280(void*);   // 0x0000000141B79280
void* sub_0000000141B9E210(void*, void*);   // 0x0000000141B9E210
void* sub_0000000141C74450(void*);   // 0x0000000141C74450
void sub_0000000141C8EE30(void*);   // 0x0000000141C8EE30
void* sub_0000000141C8F350(void*);   // 0x0000000141C8F350
void* sub_0000000141C90D70(void*, void*);   // 0x0000000141C90D70
bool sub_0000000142110580(void*, void*);   // 0x0000000142110580
bool sub_00000001421105D0(void*, void*);   // 0x00000001421105D0
bool sub_0000000142110710(void*, void*);   // 0x0000000142110710
void* sub_0000000142111720(void*);   // 0x0000000142111720
void* sub_0000000142111AE0(void*);   // 0x0000000142111AE0
void sub_000000014212A2D0(void*);   // 0x000000014212A2D0
// iblis: differs a destructor, called for a part of the object
void* sub_000000014214D750(void*, void*);   // 0x000000014214D750
void* sub_000000014214D780(void*, void*);   // 0x000000014214D780
int sub_0000000142D9DE90(void*);   // 0x0000000142D9DE90
void* sub_0000000142DE41F0(void*, void*);   // 0x0000000142DE41F0
bool sub_0000000142DE5460(void*, void*);   // 0x0000000142DE5460
void* sub_0000000142DE8C20(void*);   // 0x0000000142DE8C20
bool sub_0000000142DFDCE0(void*, int);   // 0x0000000142DFDCE0

// 0x0000000142E2DBD0
void sub_0000000142E2DBD0(Object_142E2DBD0_5* pArg1, void* pArg2)
{
    Object_142E2DBD0 tLocal1;
    static int s_n149A68A24 = sub_0000000142D9DE90(sub_0000000141B9E210(&tLocal1, (void*)"FrameCollector::CreateRendererCache"));
    Object_142E2DBD0_1 tLocal2;
    sub_000000014033A3B0(&tLocal2, g_0000000149A68A08, 1);
    Object_142E2DBD0_2* pLocal3 = (Object_142E2DBD0_2*)sub_0000000141B79280(sub_0000000141C74450(pArg2));
    void* pLocal4 = pLocal3->Slot1();
    Object_142E2DBD0_3 tLocal5;
    sub_0000000141C90D70(pArg2, &tLocal5);
    Object_142E2DBD0_3* pLocal6 = &tLocal5;
    void* pLocal7;
    sub_000000014214D750(pLocal6, &pLocal7);
    void* pLocal8;
    sub_000000014214D780(pLocal6, &pLocal8);
    for (; sub_0000000142110710(&pLocal7, &pLocal8); sub_0000000142111AE0(&pLocal7))
    {
        void* pLocal9 = sub_0000000142111720(&pLocal7);
        do
        {
            if (!g_000000014B0222D8 && !sub_0000000142110580(pLocal9, nullptr))
            {
                switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_frame_collector.inl", (void*)"PopcornFX::TFrameCollector<class PopcornBatchTypes,class PopcornFX::CBillboardingBatchesManager_Default<class PopcornBatchTypes> >::_CreateRendererCache", 104, (void*)"renderer != null", (void*)"renderer != null", (void*)"renderer != null"))
                {
                case 0:
                    __debugbreak();
                    break;
                case 1:
                    g_000000014B0222D8 = 1;
                }
            }
        } while (0);
        void* pLocal10;
        if (!(pLocal10 = &pArg1->n10, sub_0000000142DFDCE0(pLocal10, ((Object_142E2DBD0_4*)sub_0000000141C8F350(pLocal9))->n10)))
            continue;
        void* pLocal11 = &((Object_142E2DBD0_6*)sub_0000000141C8F350(pLocal9))->n18;
        if (sub_0000000142DE5460(pLocal11, nullptr))
        {
            void* pLocal12;
            pArg1->p08->Slot1(&pLocal12, pLocal9, pArg2);
            if (sub_00000001421105D0(&pLocal12, nullptr))
            {
                sub_0000000142DE41F0(&((Object_142E2DBD0_8*)sub_0000000141C8F350(pLocal9))->n18, &pLocal12);
                Object_142E2DBD0_9* pLocal13 = (Object_142E2DBD0_9*)sub_0000000142DE8C20(&pLocal12);
                pLocal13->Slot1(pLocal9);
                if (((Object_142E2DBD0_10*)sub_0000000141C8F350(pLocal9))->n10 == 0 || ((Object_142E2DBD0_11*)sub_0000000141C8F350(pLocal9))->n10 == 1 || ((Object_142E2DBD0_12*)sub_0000000141C8F350(pLocal9))->n10 == 4)
                {
                    Object_142E2DBD0_13* pLocal14 = (Object_142E2DBD0_13*)sub_0000000142DE8C20(&pLocal12);
                    pLocal14->Slot2(pLocal9, pLocal4);
                }
            }
            sub_000000014212A2D0(&pLocal12);
        }
    }
    sub_0000000141C8EE30(&tLocal5);
    sub_000000014033AAB0(&tLocal2);
}

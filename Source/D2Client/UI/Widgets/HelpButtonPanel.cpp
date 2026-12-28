// Source/D2Client/UI/Widgets/HelpButtonPanel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 4 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2UI/UISystem.h"
#include "D2Client/WidgetsPrivate.h"


struct Buffer;
struct D2RLoadingStrc;
struct Interface_143F11A40;
struct Object_140355A80;
struct Object_140355A80_3;
struct Object_140355A80_4;
struct Object_140356B90;
struct Object_14038FF10;
struct Object_1407447A0;
struct Object_1415B16D0;
struct Object_1415D8460_1;
struct Object_143F119F0;
struct Object_143F119F0_1;
struct Object_143F11A40;
struct Object_143F11A40_1;
struct Object_143F11A40_2;
struct Object_143F11A40_3;
struct Object_143F11A40_4;
struct Object_143F11A40_5;
struct Object_143F11CF0;
struct Object_143F120B0;
struct sub_00000001403C03E0_Pair;
struct sub_00000001415F2B80_Object;


struct Interface_143F11A40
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
    virtual void vf9();
    virtual void vf10(unsigned char);
};
struct Object_143F119F0
{
    void* _unk0x00[2];
};
struct Object_143F119F0_1
{
    char _unk0x00[0x8];
};
struct Object_143F11A40
{
    long long _unk0x00[17];
};
struct Object_143F11A40_1
{
    long long _unk0x00[18];
};
struct Object_143F11A40_2
{
    void* _unk0x00[2];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[16];
    unsigned char n98;                  // 0x98
    unsigned char _unk0x99;
    unsigned short _unk0x9A;
    int _unk0x9C;
    void* _unk0xA0[16];
    unsigned char n120;                 // 0x120
    unsigned char _unk0x121;
    unsigned short _unk0x122;
    int _unk0x124;
    void* _unk0x128[17];
    unsigned char n1B0;                 // 0x1B0
    unsigned char _unk0x1B1;
    unsigned short _unk0x1B2;
    int _unk0x1B4;
    void* _unk0x1B8[17];
};
struct Object_143F11A40_3
{
    long long _unk0x00[18];
};
struct Object_143F11A40_4
{
    long long _unk0x00[36];
};
struct Object_143F11A40_5
{
    long long _unk0x00[6];
};
struct Object_143F11CF0
{
    char _unk0x00[0x168];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x7];
    unsigned char n170;                     // 0x170
    char _unk0x171[0x7];
    unsigned char n178;                     // 0x178
};
struct Object_143F120B0
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    int n168;                               // 0x168
    int n16C;                               // 0x16C
    int n170;                               // 0x170
    int n174;                               // 0x174
    int n178;                               // 0x178
    int n17C;                               // 0x17C
};
struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
struct sub_00000001415F2B80_Object
{
    char _unk0x00[0x178];
    Object_143F119F0_1 t178;                // 0x178
};

extern char g_00000001489BD380[];   // 0x00000001489BD380





// 0x0000000143F119F0
void sub_0000000143F119F0(sub_00000001415F2B80_Object* pArg1)
{
    Object_143F119F0 tLocal1;
    pArg1->t178 = *(Object_143F119F0_1*)sub_0000000140728570(pArg1, &tLocal1);
    sub_0000000143F11CF0((Object_143F11CF0*)pArg1);
    sub_00000001415B01F0((Object_1415B01F0*)pArg1);
}

// 0x0000000143F11A40
void sub_0000000143F11A40(void* pArg1)
{
    int nLocal1 = 0;
    sub_00000001419C66D0((void*)"Help Menu", &nLocal1);
    Object_143F11A40_2 tLocal3;
    if (nLocal1 || sub_0000000140336790())
    {
        Object_143F11A40_1 tLocal2;
        *(Object_143F11A40*)(&tLocal3.n10) = *(Object_143F11A40*)sub_000000014035B680_Arg(&tLocal2, (void*)"ClosePanel", (void*)10);
        Object_143F11A40_3 tLocal4;
        *(Object_143F11A40*)(&tLocal3.n98) = *(Object_143F11A40*)sub_000000014035B680_Arg(&tLocal4, (void*)"PanelManager", (void*)12);
        *(Object_143F11A40*)(&tLocal3.n120) = *(Object_143F11A40*)(&tLocal3.n10);
        *(Object_143F11A40*)(&tLocal3.n1B0) = *(Object_143F11A40*)(&tLocal3.n98);
        Object_143F11A40_4 tLocal6;
        void* pLocal5 = ((void*(*)(Object_140355A80*, Object_140355A80_3*, Object_140355A80_4*))sub_0000000140355A80)((Object_140355A80*)(&tLocal6), (Object_140355A80_3*)(&tLocal3.n1B0), (Object_140355A80_4*)(&tLocal3.n120));
        void* pLocal7 = sub_00000001404032D0(28);
        UISystem::Broadcast(sub_0000000140390D80(pLocal5, pLocal7));
        sub_0000000140356B90((Object_140356B90*)(&tLocal6));
    }
    else
    {
        void* pLocal8 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"Help");
        if (pLocal8)
        {
            void* pLocal9 = sub_00000001406994F0(pLocal8, (void*)"Label");
            if (pLocal9)
            {
                void* pLocal10 = sub_00000001404D5BA0(6, 1);
                if (pLocal10)
                {
                    Object_143F11A40_5 tLocal11;
                    sub_0000000140339830(&tLocal11);
                    sub_00000001404109E0(&tLocal11, c_str(sub_00000001407447A0((Object_1407447A0*)pLocal9)), pLocal10);
                    ((sub_00000001403C03E0_Pair*)(&tLocal11))->Make(&tLocal3);
                    sub_00000001415D8460((Object_1415D8460_1*)pLocal9, &tLocal3);
                    ((Interface_143F11A40*)pLocal9)->vf10(1);
                    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal11));
                }
                else
                {
                    ((Interface_143F11A40*)pLocal9)->vf10(0);
                }
            }
        }
    }
    sub_0000000143F11CF0((Object_143F11CF0*)pArg1);
    OnOpened((D2RLoadingStrc*)pArg1);
}

// 0x0000000143F11CF0
void sub_0000000143F11CF0(Object_143F11CF0* pArg1)
{
    if (UISystem::GetRenderingToHD())
    {
        Object_14038FF10* pLocal1 = (Object_14038FF10*)UISystem::GetPanel("HUDPanel");
        if (pLocal1 && sub_000000014038FF10(pLocal1))
        {
            Object_14038FF10* pLocal2 = (Object_14038FF10*)sub_0000000143F12050(pLocal1, (void*)"SkillUp");
            if (pLocal2)
            {
                if (sub_000000014038FF10(pLocal2))
                    sub_00000001415B0AE0(pArg1, &pArg1->n168);
                else
                    sub_00000001415B0AE0(pArg1, &pArg1->n178);
            }
        }
        else
            sub_00000001415B0AE0(pArg1, &pArg1->n178);
        return;
    }
    if (!sub_00000001416CC840())
    {
        sub_00000001415B0AE0(pArg1, &pArg1->n170);
        return;
    }
    sub_00000001415B0AE0(pArg1, &pArg1->n178);
}

// 0x0000000143F120B0
void* sub_0000000143F120B0(Object_143F120B0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489BD380;
    pArg1->n168 = 0;
    pArg1->n16C = 0;
    pArg1->n170 = 0;
    pArg1->n174 = 0;
    pArg1->n178 = 0;
    pArg1->n17C = 0;
    return pArg1;
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000143F12270

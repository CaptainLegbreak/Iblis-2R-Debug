// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140385240;
struct Object_140551BD0_1;
struct Object_14088DBF0;
struct Object_1408926E0;
struct UNIT;
struct Unk_14010F420_UI;
struct Interface_1408901C0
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
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24(void*, void*);
    virtual void vf25();
    virtual void vf26();
    virtual void vf27(void*, unsigned char);
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual bool vf36();
};

extern unsigned char g_0000000145C9FFB2;   // 0x0000000145C9FFB2
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_0000000140385240(Object_140385240*, unsigned char);   // 0x0000000140385240
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
void* sub_00000001404C5F30(void*, void*, void*);   // 0x00000001404C5F30
int sub_0000000140536D40();   // 0x0000000140536D40
bool sub_0000000140550B90(void*);   // 0x0000000140550B90
bool sub_0000000140550CC0(void*);   // 0x0000000140550CC0
bool sub_0000000140551010(UNIT*);   // 0x0000000140551010
void sub_0000000140551BD0(Object_140551BD0_1*, void*);   // 0x0000000140551BD0
bool sub_0000000140551C50(UNIT*);   // 0x0000000140551C50
void sub_0000000140551CD0(void*, void*, unsigned char, unsigned char, void*);   // 0x0000000140551CD0
bool sub_00000001405526A0(UNIT*);   // 0x00000001405526A0
void* sub_0000000140559130(int);   // 0x0000000140559130
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
int sub_00000001406509C0(void*);   // 0x00000001406509C0
void* sub_0000000140698380();   // 0x0000000140698380
bool sub_00000001406983C0(UNIT*);   // 0x00000001406983C0
void* sub_000000014072B960(void*);   // 0x000000014072B960
bool sub_0000000140746560();   // 0x0000000140746560
void sub_000000014074DE30(void*, void*, void*, unsigned char, unsigned char, unsigned char);   // 0x000000014074DE30
void* sub_000000014088DBF0(Object_14088DBF0*);   // 0x000000014088DBF0
void* sub_0000000140892290(void*);   // 0x0000000140892290
void* sub_0000000140892390(void*);   // 0x0000000140892390
bool sub_00000001408926E0(Object_1408926E0*);   // 0x00000001408926E0
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
int sub_0000000140A48CF0(UNIT*);   // 0x0000000140A48CF0
namespace UISystem { 
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
}

// 0x00000001408901C0
void* sub_00000001408901C0(void* pArg1, void* pArg2)
{
    unsigned char nLocal1 = sub_0000000140892390(pArg1) ? true : false;
    void* pLocal2 = sub_000000014088DBF0((Object_14088DBF0*)pArg1);
    void* pLocal3 = sub_000000014039CEC0(sub_0000000140367E00());
    unsigned char nLocal4 = (unsigned char)((Interface_1408901C0*)pArg1)->vf36();
    bool nLocal5 = pLocal2 == pLocal3 || sub_00000001405526A0((UNIT*)pLocal2) || nLocal4;
    unsigned char nLocal6 = 0;
    if (pArg2 && !sub_00000001406509C0(pArg2) && nLocal5 && sub_0000000140536D40() != 5)
    {
        void* pLocal7;
        ((Interface_1408901C0*)pArg1)->vf24(&pLocal7, pArg2);
        if (sub_00000001404032B0(13))
        {
            if (sub_00000001406983C0((UNIT*)pArg2) && !sub_0000000140698380())
            {
                sub_0000000140551BD0((Object_140551BD0_1*)pArg1, &pLocal7);
                nLocal6 = 1;
            }
            else
            {
                if (sub_0000000140550B90(pArg2) && pArg2 == sub_0000000140698380())
                {
                    ((Interface_1408901C0*)pArg1)->vf27(&pLocal7, 0);
                    nLocal6 = 1;
                }
            }
        }
        else
        {
            if (sub_00000001404032B0(11))
            {
                if (sub_0000000140A48CF0((UNIT*)pArg2) && UnitGetMode((UNIT const*)pArg2) != 2)
                {
                    void* pLocal8 = UISystem::GetPropertyStore();
                    int nLocal9 = 2;
                    sub_00000001404C5F30(pLocal8, (void*)0x838E27F92C679132ULL, &nLocal9);
                    void* pLocal10 = sub_0000000140559130(11);
                    if (pLocal10)
                    {
                        sub_000000014074DE30(pLocal10, sub_000000014039CEC0(sub_0000000140367E00()), pArg2, 1, 1, 0);
                        nLocal6 = 1;
                    }
                }
            }
            else
            {
                if (sub_00000001404032B0(25))
                {
                    if (sub_0000000140551010((UNIT*)pArg2))
                    {
                        ((Interface_1408901C0*)pArg1)->vf27(&pLocal7, 3);
                        nLocal6 = 1;
                    }
                    else
                    {
                        if (sub_0000000140550B90(pArg2) && !nLocal1)
                        {
                            ((Interface_1408901C0*)pArg1)->vf27(&pLocal7, 0);
                            nLocal6 = 1;
                        }
                    }
                }
                else
                {
                    if (sub_00000001404032B0(24))
                    {
                        if (sub_0000000140746560() && !nLocal4 && sub_0000000140551010((UNIT*)pArg2))
                        {
                            ((Interface_1408901C0*)pArg1)->vf27(&pLocal7, 3);
                            nLocal6 = 1;
                        }
                        else
                        {
                            if (sub_0000000140550B90(pArg2) && !nLocal1)
                            {
                                ((Interface_1408901C0*)pArg1)->vf27(&pLocal7, 0);
                                nLocal6 = 1;
                            }
                            else
                            {
                                if (sub_0000000140550CC0(pArg2))
                                {
                                    ((Interface_1408901C0*)pArg1)->vf27(&pLocal7, 4);
                                    nLocal6 = 1;
                                }
                            }
                        }
                    }
                    else
                    {
                        if (!sub_00000001404032B0(22))
                        {
                            if (sub_0000000140892290(pArg1) && sub_0000000140550B90(pArg2))
                            {
                                ((Interface_1408901C0*)pArg1)->vf27(&pLocal7, 0);
                                nLocal6 = 1;
                            }
                            else
                            {
                                void* pLocal11 = sub_000000014072B960(pArg1);
                                if (pLocal11 && sub_0000000140551C50((UNIT*)pArg2))
                                {
                                    unsigned char nLocal12 = 1;
                                    void* pLocal14;
                                    void* pLocal13 = &pLocal14;
                                    void* pLocal15 = sub_0000000140385240((Object_140385240*)pLocal13, g_0000000145C9FFB2);
                                    unsigned char nLocal16 = (unsigned char)sub_00000001408926E0((Object_1408926E0*)pLocal11);
                                    sub_0000000140551CD0(pArg2, pLocal2, nLocal16, 1, pLocal15);
                                    nLocal6 = 1;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if (!nLocal6)
    {
        return sub_0000000140601530(3, 0, 0, 0, 0);
    }
}

// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404A3FE0;
struct UNIT;
struct Object_1404A3FE0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0x8];
    void* p28;                              // 0x28
};

bool sub_0000000140336790();   // 0x0000000140336790
int sub_0000000140381860(int*);   // 0x0000000140381860
void* sub_00000001403837F0(void*, void*);   // 0x00000001403837F0
int sub_00000001404043B0();   // 0x00000001404043B0
void sub_000000014049B7B0(int, void*, int, int);   // 0x000000014049B7B0
bool sub_00000001404A3F70(void*);   // 0x00000001404A3F70
int sub_0000000140536CA0();   // 0x0000000140536CA0
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* sub_00000001409F6420(void*);   // 0x00000001409F6420
void* sub_00000001409F6480(void*);   // 0x00000001409F6480
bool GetRenderingToHD();   // 0x000000014158F0B0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name

// 0x00000001404A3FE0
void sub_00000001404A3FE0(Object_1404A3FE0* pArg1, int nArg2)
{
    if (!GetRenderingToHD() && !sub_0000000140336790() && sub_0000000140536CA0() > sub_00000001404043B0())
        return;
    void* pLocal1 = pArg1->p08;
    int nLocal2 = 0;
    if (pLocal1 && !sub_00000001409D54B0(pArg1->p28, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0x616))
    {
        void* pLocal3 = nullptr;
        if (pArg1->n00 & 1)
            pLocal3 = sub_00000001409F6420(pLocal1);
        if (pArg1->n00 & 2)
            pLocal3 = sub_00000001409F6480(pLocal1);
        nLocal2 = pLocal3 && !sub_00000001409D54B0(pLocal3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0x622) ? 0 : 1;
    }
    if (nArg2 == 1)
    {
        int nLocal4 = 0;
        int nLocal5;
        int nLocal6 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal5, &nLocal4));
        if (nLocal2 != 0)
        {
            if (pArg1->n00 & 0x20)
            {
                int nLocal7 = 45;
                int nLocal8;
                nLocal6 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal8, &nLocal7));
            }
            else
            {
                int nLocal9 = 18;
                int nLocal10;
                nLocal6 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal10, &nLocal9));
            }
        }
        else
        {
            if (pArg1->n00 & 1)
            {
                bool bLocal11 = sub_00000001404A3F70(sub_00000001409F6420(pArg1->p08));
                if (pArg1->n00 & 0x20)
                {
                    int nLocal12;
                    if (bLocal11)
                    {
                        int nLocal13 = 10;
                        int nLocal14;
                        nLocal12 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal14, &nLocal13));
                    }
                    else
                    {
                        int nLocal15 = 7;
                        int nLocal16;
                        nLocal12 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal16, &nLocal15));
                    }
                    nLocal6 = nLocal12;
                }
                else
                {
                    int nLocal17;
                    if (bLocal11)
                    {
                        int nLocal18 = 9;
                        int nLocal19;
                        nLocal17 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal19, &nLocal18));
                    }
                    else
                    {
                        int nLocal20 = 6;
                        int nLocal21;
                        nLocal17 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal21, &nLocal20));
                    }
                    nLocal6 = nLocal17;
                }
            }
            if (pArg1->n00 & 2)
            {
                bool bLocal22 = sub_00000001404A3F70(sub_00000001409F6480(pArg1->p08));
                if (pArg1->n00 & 0x20)
                {
                    int nLocal23;
                    if (bLocal22)
                    {
                        int nLocal24 = 17;
                        int nLocal25;
                        nLocal23 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal25, &nLocal24));
                    }
                    else
                    {
                        int nLocal26 = 14;
                        int nLocal27;
                        nLocal23 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal27, &nLocal26));
                    }
                    nLocal6 = nLocal23;
                }
                else
                {
                    int nLocal28;
                    if (bLocal22)
                    {
                        int nLocal29 = 16;
                        int nLocal30;
                        nLocal28 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal30, &nLocal29));
                    }
                    else
                    {
                        int nLocal31 = 13;
                        int nLocal32;
                        nLocal28 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal32, &nLocal31));
                    }
                    nLocal6 = nLocal28;
                }
            }
        }
        int nLocal33 = 0;
        int nLocal34;
        if (nLocal6 != sub_0000000140381860((int*)sub_00000001403837F0(&nLocal34, &nLocal33)))
        {
            int nLocal35 = UnitGetType(pArg1->p10);
            int nLocal36 = UnitGetIdEx(pArg1->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0x653);
            sub_000000014049B7B0(nLocal6, pArg1->p08, nLocal35, nLocal36);
        }
        return;
    }
    int nLocal37 = 0;
    int nLocal38;
    int nLocal39 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal38, &nLocal37));
    if (nLocal2 != 0)
    {
        int nLocal40 = 11;
        int nLocal41;
        nLocal39 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal41, &nLocal40));
    }
    else
    {
        if (pArg1->n00 & 1)
        {
            int nLocal42;
            if (sub_00000001404A3F70(sub_00000001409F6420(pArg1->p08)))
            {
                int nLocal43 = 8;
                int nLocal44;
                nLocal42 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal44, &nLocal43));
            }
            else
            {
                int nLocal45 = 5;
                int nLocal46;
                nLocal42 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal46, &nLocal45));
            }
            nLocal39 = nLocal42;
        }
        if (pArg1->n00 & 2)
        {
            int nLocal47;
            if (sub_00000001404A3F70(sub_00000001409F6480(pArg1->p08)))
            {
                int nLocal48 = 15;
                int nLocal49;
                nLocal47 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal49, &nLocal48));
            }
            else
            {
                int nLocal50 = 12;
                int nLocal51;
                nLocal47 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal51, &nLocal50));
            }
            nLocal39 = nLocal47;
        }
    }
    int nLocal52 = 0;
    int nLocal53;
    if (nLocal39 != sub_0000000140381860((int*)sub_00000001403837F0(&nLocal53, &nLocal52)))
        sub_000000014049B7B0(nLocal39, pArg1->p08, pArg1->n18, pArg1->n1C);
}

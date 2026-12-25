// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384120;
struct Object_140384120_1;
struct Object_143FF8870;
struct Object_143FF8870_1;
struct Object_143FF8870_2;
struct Object_143FF8870_3;
struct Object_143FF8870_4;
struct Object_143FF8870_5;
struct Object_143FF8870_6;
struct Object_143FF8870_7;
struct Object_143FF8870_8;
struct Object_143FF8870_9;
struct Object_143FF8870_10;
struct Object_143FF8870_11;
struct Object_143FF8870_12;
struct Object_143FF8870_13;
struct Object_143FF8870_14;
struct Object_143FF8870_15;
struct Object_143FF8870
{
    void* _unk0x00[3];
};
struct Object_143FF8870_1
{
    void* _unk0x00[2];
};
struct Object_143FF8870_2
{
    char n00;                           // 0x00
};
struct Object_143FF8870_3
{
    char n00;                           // 0x00
};
struct Object_143FF8870_4
{
    void* _unk0x00[2];
};
struct Object_143FF8870_5
{
    void* _unk0x00[2];
};
struct Object_143FF8870_6
{
    void* _unk0x00[2];
};
struct Object_143FF8870_7
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_143FF8870_8
{
    void* _unk0x00[2];
};
struct Object_143FF8870_9
{
    void* _unk0x00[2];
};
struct Object_143FF8870_10
{
    void* _unk0x00[2];
};
struct Object_143FF8870_11
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_143FF8870_12
{
    char _unk0x00[0xB0];
    int nB0;                            // 0xB0
    int nB4;                            // 0xB4
    int nB8;                            // 0xB8
    int nBC;                            // 0xBC
};
struct Object_143FF8870_13
{
    int n00;                            // 0x00
};
struct Object_143FF8870_14
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[1];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
    void* _unk0x28[1];
};
struct Object_143FF8870_15
{
    int n00;                            // 0x00
};

void* Handle_141293D00(Object_140384120*, Object_140384120_1*);   // 0x0000000140384120
void* sub_0000000140397EB0(void*);   // 0x0000000140397EB0
bool bcIsWhitespace(int);   // 0x00000001405E4840
namespace sub_0000000140C61090_StringView { 
void* back(void*);   // 0x0000000140C61090
// iblis: differs the object is seen here through a placeholder type of this unit
}
bool sub_0000000140C613B0(void*);   // 0x0000000140C613B0
void* sub_0000000140C61450(void*);   // 0x0000000140C61450
bool sub_0000000140F4CCF0(void*, void*);   // 0x0000000140F4CCF0
void sub_0000000140F4CF20(void*, void*);   // 0x0000000140F4CF20
void sub_0000000140F4CFC0(void*, void*);   // 0x0000000140F4CFC0
void* sub_00000001416F2A60(void*, unsigned char, void*);   // 0x00000001416F2A60
void* sub_00000001416F3660(void*, void*, void*, void*);   // 0x00000001416F3660
void* sub_00000001434E6D70(void*, unsigned char, void*);   // 0x00000001434E6D70
void sub_0000000143FF9C90(void*, void*);   // 0x0000000143FF9C90
void sub_0000000143FF9CF0(void*);   // 0x0000000143FF9CF0
void sub_0000000143FF9F90(void*);   // 0x0000000143FF9F90
void* sub_0000000143FFA960(void*);   // 0x0000000143FFA960
void sub_0000000143FFAA60(void*, void*);   // 0x0000000143FFAA60

// 0x0000000143FF8870
void* sub_0000000143FF8870(Object_143FF8870_12* pArg1, void* pArg2, void* pArg3, Object_143FF8870_15* pArg4)
{
    Object_143FF8870 tLocal1;
    sub_0000000143FF9CF0(&tLocal1);
    int nLocal2 = 4;
    int nLocal3 = 0;
    unsigned long long nLocal4 = 0;
    unsigned char nLocal5 = 1;
    while ((void*)nLocal4 < sub_0000000140397EB0(pArg3))
    {
        Object_143FF8870_11* pLocal6 = (Object_143FF8870_11*)sub_00000001434E6D70(pArg3, 10, (void*)nLocal4);
        Object_143FF8870_1 tLocal7;
        sub_00000001416F3660(pArg3, &tLocal7, (void*)nLocal4, (char*)pLocal6 - nLocal4);
        while (!sub_0000000140C613B0(&tLocal7) && bcIsWhitespace(((Object_143FF8870_2*)sub_0000000140C61090_StringView::back(&tLocal7))->n00))
        {
            sub_0000000140F4CFC0(&tLocal7, (void*)1);
        }
        int nLocal8;
        if (sub_0000000140C613B0(&tLocal7))
        {
            nLocal8 = 4;
        }
        else
        {
            if (((Object_143FF8870_3*)sub_0000000140C61450(&tLocal7))->n00 == 42)
            {
                nLocal8 = 0;
                sub_0000000140F4CF20(&tLocal7, (void*)1);
            }
            else
            {
                if (((Object_143FF8870_3*)sub_0000000140C61450(&tLocal7))->n00 == 45)
                {
                    Object_143FF8870_4 tLocal9;
                    sub_00000001416F3660(&tLocal7, &tLocal9, (void*)1, (void*)0xFFFFFFFFFFFFFFFFULL);
                    Object_143FF8870_7* pLocal10 = (Object_143FF8870_7*)sub_00000001416F2A60(&tLocal9, 58, 0);
                    Object_143FF8870_5 tLocal11;
                    sub_00000001416F3660(&tLocal9, &tLocal11, 0, pLocal10);
                    Object_143FF8870_6 tLocal12;
                    sub_00000001416F3660(&tLocal9, &tLocal12, &pLocal10->n01, (void*)0xFFFFFFFFFFFFFFFFULL);
                    Object_143FF8870_8 tLocal14;
                    void* pLocal13 = &tLocal14;
                    if (sub_0000000140F4CCF0(Handle_141293D00((Object_140384120*)pLocal13, (Object_140384120_1*)(&tLocal11)), (void*)"autosplit"))
                    {
                        Object_143FF8870_9 tLocal16;
                        void* pLocal15 = &tLocal16;
                        if (sub_0000000140F4CCF0(Handle_141293D00((Object_140384120*)pLocal15, (Object_140384120_1*)(&tLocal12)), (void*)"true"))
                        {
                            nLocal5 = 1;
                        }
                        else
                        {
                            Object_143FF8870_10 tLocal18;
                            void* pLocal17 = &tLocal18;
                            if (sub_0000000140F4CCF0(Handle_141293D00((Object_140384120*)pLocal17, (Object_140384120_1*)(&tLocal12)), (void*)"false"))
                            {
                                nLocal5 = 0;
                            }
                        }
                    }
                    nLocal4 = (unsigned long long)(&pLocal6->n01);
                    continue;
                }
                else
                {
                    if (nLocal2 == 1)
                    {
                        nLocal8 = 2;
                    }
                    else
                    {
                        nLocal8 = 1;
                    }
                }
            }
        }
        if (!nLocal5 && nLocal8 != 4 && nLocal8)
        {
            nLocal8 = 3;
        }
        if (!nLocal8 || nLocal8 == 4)
        {
            if (nLocal2 == 1 || nLocal2 == 2)
            {
                nLocal3 += pArg1->nB8;
            }
            if (nLocal2 == 1)
            {
                ((Object_143FF8870_13*)sub_0000000143FFA960(&tLocal1))->n00 = 3;
            }
        }
        switch (nLocal8)
        {
        case 4:
            nLocal3 += pArg1->nBC;
            break;
        case 2:
            Object_143FF8870_14 tLocal19;
            tLocal19.n00 = nLocal8;
            tLocal19.n04 = nLocal3 - pArg1->nB4;
            Handle_141293D00((Object_140384120*)(&tLocal19.n08), (Object_140384120_1*)(&tLocal7));
            sub_0000000143FFAA60(&tLocal1, &tLocal19);
            break;
        default:
            tLocal19.n18 = nLocal8;
            tLocal19.n1C = nLocal3;
            Handle_141293D00((Object_140384120*)(&tLocal19.n20), (Object_140384120_1*)(&tLocal7));
            sub_0000000143FFAA60(&tLocal1, &tLocal19.n18);
            nLocal3 += !nLocal8 ? pArg1->nB0 : pArg1->nB4;
        }
        nLocal2 = nLocal8;
        if (pLocal6 == (void*)-1)
        {
            break;
        }
        else
        {
            nLocal4 = (unsigned long long)(&pLocal6->n01);
        }
    }
    if (nLocal2 == 1)
    {
        ((Object_143FF8870_13*)sub_0000000143FFA960(&tLocal1))->n00 = 3;
    }
    pArg4->n00 = nLocal3;
    sub_0000000143FF9C90(pArg2, &tLocal1);
    sub_0000000143FF9F90(&tLocal1);
    return pArg2;
}

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct Guard_1434F09A0
{
    Guard_1434F09A0(void*);   // 0x00000001434FAF00
    ~Guard_1434F09A0();   // 0x00000001434FB950
    void* p;
};
struct Guard_140339D20
{
    Guard_140339D20(void*);   // 0x0000000140339D20
    ~Guard_140339D20();   // 0x000000014033A950
    void* p;
};
struct Object_1434F07B0;
struct Object_1434F1B60;
struct Object_1434F4330;
struct Object_1434F4650_1;
struct Object_1434FB670_1;
struct sub_000000014033A950_Object;
struct Object_1434F5640;
struct Object_1434F5640_1;
struct Object_1434F5640_2;
struct Object_1434F5640_3;
struct Object_1434F5640_4;
struct Object_1434F5640_5;
struct Object_1434F5640_6;
struct Object_1434F5640_7;
struct Object_1434F5640_8;
struct Object_1434F5640_9;
struct Object_1434F5640
{
    char _unk0x00[0x170];
    unsigned char n170;                 // 0x170
};
struct Object_1434F5640_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1434F5640_2
{
    void* p00;                          // 0x00
};
struct Object_1434F5640_3
{
    void* p00;                          // 0x00
};
struct Object_1434F5640_4
{
    void* p00;                          // 0x00
};
struct Object_1434F5640_5
{
    char _unk0x00[0x10];
    unsigned short n10;                 // 0x10
    unsigned char n12;                  // 0x12
};
struct Object_1434F5640_6
{
    void* _unk0x00[2];
};
struct Object_1434F5640_7
{
    char _unk0x00[0x2E0];
    int n2E0;                           // 0x2E0
};
struct Object_1434F5640_8
{
    char _unk0x00[0x130];
    int n130;                           // 0x130
    char _unk0x134[0x54];
    void* p188;                         // 0x188
    unsigned char a190[1];
};
struct Object_1434F5640_9
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};

struct Lock_1434F09A0
{
    ~Lock_1434F09A0();   // 0x00000001434FB950
    Lock_1434F09A0(void*);   // 0x00000001434FAF00
    // iblis: differs a constructor
    void* _unk0x00[1];
};
extern char g_000000014B07A188[];   // 0x000000014B07A188
extern char g_000000014B07A1B0[];   // 0x000000014B07A1B0
void* SStrCopySafe(void*, void*, void*);   // 0x00000001403358A0
void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_00000001434F07B0(Object_1434F07B0*);   // 0x00000001434F07B0
int sub_00000001434F1B60(char*, int, Object_1434F1B60*, void*);   // 0x00000001434F1B60
int sub_00000001434F4330(Object_1434F4330*, void*, int, unsigned short, unsigned char, int*);   // 0x00000001434F4330
void* sub_00000001434F4650(Object_1434F4650_1*, int);   // 0x00000001434F4650
void* sub_00000001434FB670(Object_1434FB670_1*);   // 0x00000001434FB670
void sub_00000001434FBB50(void*);   // 0x00000001434FBB50
bool sub_00000001434FBB80(void**, void*);   // 0x00000001434FBB80
bool sub_00000001434FBC00(void**, void*);   // 0x00000001434FBC00
void* sub_00000001434FBC80(void*);   // 0x00000001434FBC80
void* sub_00000001434FBCE0(void*);   // 0x00000001434FBCE0
void* sub_00000001434FD2D0(void*);   // 0x00000001434FD2D0
void* sub_00000001434FD3D0(void*);   // 0x00000001434FD3D0
void* sub_00000001434FDF30(void*);   // 0x00000001434FDF30
void* sub_00000001434FF130(void*);   // 0x00000001434FF130
void* sub_00000001434FF270(void*);   // 0x00000001434FF270
void* sub_00000001434FFBD0(void*);   // 0x00000001434FFBD0
void* bcStrCopy(void*, unsigned long long, void*);   // 0x0000000143776A30
void sub_00000001437D6850(unsigned long);   // 0x00000001437D6850

// 0x00000001434F5640
int sub_00000001434F5640(void* pArg1, void* pArg2, int nArg3, Object_1434F5640_2* pArg4, Object_1434F5640_3* pArg5, Object_1434F5640_4* pArg6, void* pArg7, unsigned int nArg8)
{
    Guard_1434F09A0 pLocal1(pArg1);
    if (sub_00000001434FBC00((void**)&pLocal1, 0) && sub_00000001434FFBD0(&((Object_1434F5640*)sub_00000001434FBC80((void**)&pLocal1))->n170))
    {
        Guard_1434F09A0 pLocal2(pArg1);
        void* pLocal3 = &((Object_1434F5640*)sub_00000001434FBC80((void**)&pLocal2))->n170;
        Object_1434F5640_1* pLocal4 = (Object_1434F5640_1*)sub_00000001434FF130(pLocal3);
        void* pLocal5 = sub_00000001434FF270(pLocal3);
        for (; pLocal4 != pLocal5; pLocal4 = (Object_1434F5640_1*)(&pLocal4->n08))
        {
            void* pLocal6 = pLocal4->p00;
            int nLocal7 = sub_00000001434F5640(pLocal6, pArg2, nArg3, pArg4, pArg5, pArg6, pArg7, nArg8);
            if (nLocal7)
            {
                return nLocal7;
            }
        }
        return 0;
    }
    Object_1434F5640_9* pLocal10 = 0;
    void* pLocal11 = 0;
    Object_1434F5640_8* pLocal12 = 0;
    if (pArg4)
    {
        pArg4->p00 = 0;
    }
    if (pArg5)
    {
        pArg5->p00 = 0;
    }
    if (pArg6)
    {
        pArg6->p00 = 0;
    }
    void* pLocal13;
    sub_00000001434FB670((Object_1434FB670_1*)(&pLocal13));
    unsigned short nLocal14 = ((Object_1434F5640_5*)sub_00000001434FBCE0(&pLocal13))->n10;
    unsigned char nLocal15 = ((Object_1434F5640_5*)sub_00000001434FBCE0(&pLocal13))->n12;
    sub_00000001434FBB50(&pLocal13);
    Guard_140339D20 tLocal16(g_000000014B07A188);
    int nLocal17 = 0;
    if (pArg1 && sub_00000001434FBB80((void**)&pLocal1, 0))
    {
    }
    else
    {
        int nLocal18 = -1;
        Object_1434F5640_7* pLocal19 = (Object_1434F5640_7*)sub_00000001434FD3D0(g_000000014B07A1B0);
        do
        {
            if (sub_00000001434FBC00((void**)&pLocal1, 0) && pLocal19 != sub_00000001434FD2D0((void**)&pLocal1))
            {
                continue;
            }
            if (pLocal19 && pLocal19->n2E0 > 0)
            {
                continue;
            }
            pLocal11 = pLocal19;
            pLocal12 = (Object_1434F5640_8*)pLocal19;
            unsigned long long nLocal20 = 0;
            void* pLocal21 = pArg2;
            if (pLocal19)
            {
                void* aLocal22[128];
                while (pLocal12->p188)
                {
                    if ((char)pLocal12->a190[0])
                    {
                        aLocal22[nLocal20] = pLocal12->a190;
                        ++nLocal20;
                        if (nLocal20 >= 128)
                        {
                            break;
                        }
                    }
                    pLocal12 = (Object_1434F5640_8*)pLocal12->p188;
                }
                unsigned char aLocal23[260];
                aLocal23[0] = 0;
                unsigned long long nLocal24 = 0;
                while (nLocal20 > 0)
                {
                    --nLocal20;
                    void* pLocal25 = bcStrCopy(&aLocal23[nLocal24], 260 - nLocal24, aLocal22[nLocal20]);
                    nLocal24 += (unsigned long long)pLocal25;
                    if (nLocal24 + 1 >= 260)
                    {
                        break;
                    }
                    aLocal23[nLocal24] = 47;
                    ++nLocal24;
                    aLocal23[nLocal24] = 0;
                }
                if (nLocal24 < 260)
                {
                    bcStrCopy(&aLocal23[nLocal24], 260 - nLocal24, pArg2);
                }
                pLocal21 = aLocal23;
            }
            char aLocal26[272];
            if (nArg3 & 3 && (!pLocal12 || !pLocal12->n130) && sub_00000001434F1B60((char*)pLocal21, nArg3, (Object_1434F1B60*)aLocal26, (void*)260))
            {
                if (pArg7)
                {
                    SStrCopySafe(pArg7, aLocal26, (void*)(unsigned long long)nArg8);
                }
                nLocal17 = 2;
                break;
            }
            if (!pLocal19)
            {
                break;
            }
            int nLocal27 = 0;
            nLocal18 = sub_00000001434F4330((Object_1434F4330*)pLocal12, pLocal21, nArg3, nLocal14, nLocal15, &nLocal27);
            if (nLocal27)
            {
                nLocal17 = 3;
                break;
            }
            if (nLocal18 != -1)
            {
                nLocal17 = 1;
                break;
            }
        } while (pLocal19 && (pLocal19 = (Object_1434F5640_7*)sub_00000001434FDF30(pLocal19), pLocal19));
        if (!nLocal17 || nLocal17 == 3)
        {
            sub_00000001437D6850(2);
            goto L_34F5CD7;
        }
        else if (nLocal17 == 1)
        {
            pLocal10 = (Object_1434F5640_9*)sub_00000001434F4650((Object_1434F4650_1*)pLocal12, nLocal18);
            if (!pLocal10 || !(pLocal10->n10 & 0x80000000))
            {
                nLocal17 = 0;
                sub_00000001437D6850(1006);
            }
        }
    }
L_34F5CD7:;
    if (nLocal17 == 1)
    {
        if (pArg4)
        {
            sub_00000001434F07B0((Object_1434F07B0*)pLocal12);
            pArg4->p00 = pLocal12;
        }
        if (pArg5)
        {
            sub_00000001434F07B0((Object_1434F07B0*)pLocal11);
            pArg5->p00 = pLocal11;
        }
        if (pArg6)
        {
            pArg6->p00 = pLocal10;
        }
    }
    return nLocal17;
}

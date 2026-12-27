// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

#include "D2Common/CmnRand.h"

struct D2SeedStrc;
struct Object_140A3EBC0;
struct UNIT;
struct Object_14048F120;
struct Object_14048F120_1;
struct Object_14048F120
{
    long long _unk0x00[34];
};
struct Object_14048F120_1
{
    int n00;                            // 0x00
    int _unk0x04;
    void* _unk0x08[7];
    void* p40;                          // 0x40
    void* _unk0x48[3];
};

extern int g_00000001499557E8;   // 0x00000001499557E8
extern void* g_0000000149955C30;   // 0x0000000149955C30
extern void* g_0000000149D59EC0;   // 0x0000000149D59EC0
extern void* g_0000000149D59EC8;   // 0x0000000149D59EC8
extern unsigned char g_0000000149D5ABE4;   // 0x0000000149D5ABE4
extern char g_0000000149D5ABE8[];   // 0x0000000149D5ABE8
extern char g_0000000149D5AC10[];   // 0x0000000149D5AC10
extern char g_0000000149D5AC38[];   // 0x0000000149D5AC38
extern int g_0000000149D5B90C;   // 0x0000000149D5B90C
extern unsigned char g_0000000149D5B910;   // 0x0000000149D5B910
bool GameShouldExitGame();   // 0x000000014038F3E0
void* sub_0000000140490970(void*, void*);   // 0x0000000140490970
void* sub_0000000140490C70(void*, void*);   // 0x0000000140490C70
void sub_0000000140490D60(void*);   // 0x0000000140490D60
int UNITS_GetClientCoordX(UNIT const*);   // 0x00000001409F6E70
int sub_0000000140A3EBA0(int);   // 0x0000000140A3EBA0
void sub_0000000140A3EBC0(Object_140A3EBC0*);   // 0x0000000140A3EBC0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
int sub_00000001410016E0(void*, int, int, int, int, void*);   // 0x00000001410016E0
int sub_00000001416CC840();   // 0x00000001416CC840
int sub_0000000143701630();   // 0x0000000143701630
void* sub_0000000143EABFD0(void*);   // 0x0000000143EABFD0

// 0x000000014048F120
void VIEW_DrawSummitBackdrop(void* pArg1)
{
    unsigned char nLocal1;
    sub_0000000140490C70(&nLocal1, (void*)"sDrawBackground");
    if (GameShouldExitGame())
    {
        sub_0000000140490D60(&nLocal1);
        return;
    }
    static int s_t149D5B914 = UNITS_GetClientCoordX((UNIT const*)pArg1);
    if (!g_0000000149D5B910)
    {
        g_0000000149D5B910 = 1;
        s_t149D5B914 = 0x274F;
    }
    g_0000000149D5B90C = UNITS_GetClientCoordX((UNIT const*)pArg1) - s_t149D5B914;
    int nLocal2 = g_0000000149D5B90C / 8;
    int nLocal3 = nLocal2 % 256;
    int nLocal4 = nLocal2 / 256 % 4;
    while (nLocal4 < 0)
    {
        nLocal4 += 4;
    }
    nLocal4 = nLocal4 % 4;
    nLocal3 = -nLocal3;
    Object_14048F120 tLocal5;
    if (!g_0000000149D59EC0)
    {
        sub_0000000140490970(&tLocal5, (void*)"data\\global\\ui\\summit01");
        g_0000000149D59EC0 = sub_0000000143EABFD0(&tLocal5);
    }
    if (!g_0000000149D59EC8)
    {
        sub_0000000140490970(&tLocal5, (void*)"data\\global\\ui\\cloud01");
        g_0000000149D59EC8 = sub_0000000143EABFD0(&tLocal5);
    }
    Object_14048F120_1 tLocal6 = {};
    if (g_0000000149D59EC0)
    {
        tLocal6.p40 = g_0000000149D59EC0;
        tLocal6.n00 = nLocal4;
        sub_00000001410016E0(&tLocal6, nLocal3, 256, -1, 5, 0);
        tLocal6.n00 = (nLocal4 + 1) % 4;
        sub_00000001410016E0(&tLocal6, nLocal3 + 256, 256, -1, 5, 0);
        tLocal6.n00 = (nLocal4 + 2) % 4;
        sub_00000001410016E0(&tLocal6, nLocal3 + 512, 256, -1, 5, 0);
        tLocal6.n00 = (nLocal4 + 3) % 4;
        sub_00000001410016E0(&tLocal6, nLocal3 + 768, 256, -1, 5, 0);
        if (nLocal3 > 0)
        {
            tLocal6.n00 = (nLocal4 + 3) % 4;
            sub_00000001410016E0(&tLocal6, nLocal3 - 256, 256, -1, 5, 0);
        }
        else
        {
            if (nLocal3 > 0)
            {
                tLocal6.n00 = nLocal4 % 4;
                sub_00000001410016E0(&tLocal6, nLocal3 + 0x400, 256, -1, 5, 0);
            }
        }
        tLocal6.n00 = nLocal4 + 4;
        sub_00000001410016E0(&tLocal6, nLocal3, 512, -1, 5, 0);
        tLocal6.n00 = (nLocal4 + 1) % 4;
        tLocal6.n00 += 4;
        sub_00000001410016E0(&tLocal6, nLocal3 + 256, 512, -1, 5, 0);
        tLocal6.n00 = (nLocal4 + 2) % 4;
        tLocal6.n00 += 4;
        sub_00000001410016E0(&tLocal6, nLocal3 + 512, 512, -1, 5, 0);
        tLocal6.n00 = (nLocal4 + 3) % 4;
        tLocal6.n00 += 4;
        sub_00000001410016E0(&tLocal6, nLocal3 + 768, 512, -1, 5, 0);
        if (nLocal3 > 0)
        {
            tLocal6.n00 = (nLocal4 + 3) % 4;
            tLocal6.n00 += 4;
            sub_00000001410016E0(&tLocal6, nLocal3 - 256, 512, -1, 5, 0);
        }
        else
        {
            if (nLocal3 > 0)
            {
                tLocal6.n00 = nLocal4 % 4;
                tLocal6.n00 += 4;
                sub_00000001410016E0(&tLocal6, nLocal3 + 0x400, 512, -1, 5, 0);
            }
        }
        if (sub_00000001416CC840() == 1)
        {
            tLocal6.n00 = nLocal4 + 8;
            sub_00000001410016E0(&tLocal6, nLocal3, 768, -1, 5, 0);
            tLocal6.n00 = (nLocal4 + 1) % 4;
            tLocal6.n00 += 8;
            sub_00000001410016E0(&tLocal6, nLocal3 + 256, 768, -1, 5, 0);
            tLocal6.n00 = (nLocal4 + 2) % 4;
            tLocal6.n00 += 8;
            sub_00000001410016E0(&tLocal6, nLocal3 + 512, 768, -1, 5, 0);
            tLocal6.n00 = (nLocal4 + 3) % 4;
            tLocal6.n00 += 8;
            sub_00000001410016E0(&tLocal6, nLocal3 + 768, 768, -1, 5, 0);
            if (nLocal3 > 0)
            {
                tLocal6.n00 = (nLocal4 + 3) % 4;
                tLocal6.n00 += 8;
                sub_00000001410016E0(&tLocal6, nLocal3 - 256, 768, -1, 5, 0);
            }
            else
            {
                if (nLocal3 > 0)
                {
                    tLocal6.n00 = nLocal4 % 4;
                    tLocal6.n00 += 8;
                    sub_00000001410016E0(&tLocal6, nLocal3 + 0x400, 768, -1, 5, 0);
                }
            }
        }
    }
    if (g_0000000149D59EC8)
    {
        if (!g_0000000149D5ABE4)
        {
            sub_0000000140A3EBC0((Object_140A3EBC0*)g_0000000149955C30);
            int nLocal7 = sub_0000000140A3EBA0(sub_0000000143701630());
            void* pLocal8 = g_0000000149955C30;
            sub_0000000140A3EC10((D2SeedStrc*)pLocal8, nLocal7);
            int nLocal9 = 0;
            for (; nLocal9 < 10; ++nLocal9)
            {
                ((int*)g_0000000149D5ABE8)[nLocal9] = sub_0000000140491090((D2SeedStrc*)g_0000000149955C30, g_00000001499557E8 * 16);
                ((int*)g_0000000149D5AC10)[nLocal9] = sub_0000000140491090((D2SeedStrc*)g_0000000149955C30, 250);
                ((int*)g_0000000149D5AC38)[nLocal9] = sub_0000000140491090((D2SeedStrc*)g_0000000149955C30, 16) + 8;
            }
            g_0000000149D5ABE4 = 1;
        }
        int nLocal10 = 0;
        for (; nLocal10 < 10; ++nLocal10)
        {
            ((int*)g_0000000149D5ABE8)[nLocal10] += ((int*)g_0000000149D5AC38)[nLocal10];
            if (((int*)g_0000000149D5ABE8)[nLocal10] > (g_00000001499557E8 + 368) * 16)
            {
                ((int*)g_0000000149D5ABE8)[nLocal10] = -0x1700;
                ((int*)g_0000000149D5AC10)[nLocal10] = sub_0000000140491090((D2SeedStrc*)g_0000000149955C30, 300);
            }
        }
        nLocal10 = 0;
        for (; nLocal10 < 10; ++nLocal10)
        {
            tLocal6.p40 = g_0000000149D59EC8;
            tLocal6.n00 = 0;
            int nLocal11 = ((int*)g_0000000149D5ABE8)[nLocal10] / 16;
            sub_00000001410016E0(&tLocal6, nLocal11, ((int*)g_0000000149D5AC10)[nLocal10], -0x22222223, 3, 0);
            tLocal6.n00 = 1;
            sub_00000001410016E0(&tLocal6, nLocal11 + 256, ((int*)g_0000000149D5AC10)[nLocal10], -0x22222223, 3, 0);
        }
    }
    sub_0000000140490D60(&nLocal1);
}

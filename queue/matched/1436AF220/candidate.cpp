// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143694BA0;
struct Object_1436A4010_1;
struct Object_1436AF220;
struct Object_1436AF220_1;
struct Object_1436AF220_2;
struct Object_1436B46F0;
struct Object_1436B46F0_1;
struct Object_1436AF220_2
{
    char _unk0x00[0x10];
};
struct Object_1436AF220_1
{
    void* p00;                              // 0x00
    Object_1436AF220_1* p08;                // 0x08
};
struct Object_1436AF220
{
    Object_1436A4010_1* p00;                // 0x00
    long long n08;                          // 0x08
    void* p10;                              // 0x10
    char _unk0x18[0x1E8];
    int n200;                               // 0x200
};
struct Object_1436A4010_1
{
    char _unk0x00[0x50];
    Object_1436AF220_1* p50;                // 0x50
    char _unk0x58[0x160];
    Object_1436AF220* p1B8;                 // 0x1B8
    char _unk0x1C0[0xE];
    unsigned char n1CE;                     // 0x1CE
    char _unk0x1CF[0x69];
    void* p238;                             // 0x238
    char _unk0x240[0xF30];
    long long n1170;                        // 0x1170
    char _unk0x1178[0x8];
    void* p1180;                            // 0x1180
    Object_1436A4010_1* p1188;              // 0x1188
    char _unk0x1190[0xE8];
    bool b1278;                             // 0x1278
    char _unk0x1279[0x27];
    unsigned char n12A0;                    // 0x12A0
};
struct Object_1436B46F0_1
{
    char _unk0x00[0x1B8];
    int n1B8;                               // 0x1B8
    char _unk0x1BC[0x1F9];
    unsigned char n3B5;                     // 0x3B5
};

extern char g_0000000149ADF8A4[];   // 0x0000000149ADF8A4
extern char g_0000000149ADF914[];   // 0x0000000149ADF914
extern char g_0000000149ADF924[];   // 0x0000000149ADF924
extern char g_0000000149ADF93C[];   // 0x0000000149ADF93C
extern char g_0000000149ADF954[];   // 0x0000000149ADF954
extern char g_0000000149ADF9A4[];   // 0x0000000149ADF9A4
extern char g_0000000149ADF9AC[];   // 0x0000000149ADF9AC
extern char g_0000000149ADF9C4[];   // 0x0000000149ADF9C4
extern char g_0000000149ADF9CC[];   // 0x0000000149ADF9CC
extern char g_0000000149ADFA64[];   // 0x0000000149ADFA64
extern char g_0000000149ADFAAC[];   // 0x0000000149ADFAAC
extern char g_0000000149ADFB88[];   // 0x0000000149ADFB88
extern char g_0000000149ADFB98[];   // 0x0000000149ADFB98
extern char g_0000000149ADFBB0[];   // 0x0000000149ADFBB0
extern char g_0000000149ADFBD0[];   // 0x0000000149ADFBD0
extern char g_0000000149ADFBE8[];   // 0x0000000149ADFBE8
extern char g_0000000149ADFC08[];   // 0x0000000149ADFC08
extern char g_0000000149ADFC18[];   // 0x0000000149ADFC18
extern char g_0000000149ADFC30[];   // 0x0000000149ADFC30
extern char g_0000000149ADFC38[];   // 0x0000000149ADFC38
extern char g_0000000149ADFC48[];   // 0x0000000149ADFC48
extern char g_0000000149ADFC50[];   // 0x0000000149ADFC50
extern char g_0000000149ADFC70[];   // 0x0000000149ADFC70
extern char g_0000000149ADFC80[];   // 0x0000000149ADFC80
extern char g_0000000149ADFC98[];   // 0x0000000149ADFC98
extern char g_0000000149ADFCA8[];   // 0x0000000149ADFCA8
extern char g_0000000149ADFCE0[];   // 0x0000000149ADFCE0
extern char g_0000000149ADFCF0[];   // 0x0000000149ADFCF0
extern char g_0000000149ADFCF8[];   // 0x0000000149ADFCF8
extern char g_0000000149ADFD00[];   // 0x0000000149ADFD00
extern char g_0000000149ADFD28[];   // 0x0000000149ADFD28
int sub_000000014367E8B0(void*, void*, void*);   // 0x000000014367E8B0
int sub_000000014367E900(void*, void*);   // 0x000000014367E900
int sub_000000014367E950(void*, void*, ...);   // 0x000000014367E950
void* sub_0000000143680500(void*, void*, void*, void*);   // 0x0000000143680500
void sub_0000000143694BA0(Object_143694BA0*, void*, ...);   // 0x0000000143694BA0
int sub_000000014369C770(char*, unsigned long long, char const*, ...);   // 0x000000014369C770
void* sub_00000001436A4010(Object_1436A4010_1*, void*);   // 0x00000001436A4010
void sub_00000001436A5E10(void*, int, void*, unsigned char, int);   // 0x00000001436A5E10
bool sub_00000001436AC350(void*, void*, void*);   // 0x00000001436AC350
int sub_00000001436AC710(void*, void*, void*, void*, int);   // 0x00000001436AC710
void* sub_00000001436B4410(void*, void*, void*, void*);   // 0x00000001436B4410
int sub_00000001436B46F0(Object_1436B46F0*, Object_1436B46F0_1*, void*);   // 0x00000001436B46F0
void sub_00000001436B7190(void*, void*);   // 0x00000001436B7190

// 0x00000001436AF220
int sub_00000001436AF220(Object_1436A4010_1* pArg1, Object_1436B46F0_1* pArg2, void* pArg3, int nArg4)
{
    long long nLocal1 = 0;
    int nLocal2 = 0;
    Object_1436AF220* pLocal3 = pArg1->p1B8;
    Object_1436AF220_1* pLocal4;
    void* pLocal5;
    switch (nArg4)
    {
    case 4:
        if (pArg2->n3B5)
            pLocal3->n08 = 0;
        else
            pLocal3->n08 = pArg1->n1170;
        if (pLocal3->n08 != -1 && !pArg1->n1CE && (pArg2->n3B5 || !sub_00000001436A4010(pArg1, g_0000000149ADFB88)))
        {
            nLocal2 = sub_000000014367E950(pArg3, g_0000000149ADFB98, pLocal3->n08);
            if (nLocal2 != 0)
                return nLocal2;
        }
        if (pLocal3->n08 != 0)
        {
            nLocal2 = sub_00000001436B46F0((Object_1436B46F0*)pArg1, pArg2, pArg3);
            if (nLocal2 != 0)
                return nLocal2;
        }
        nLocal2 = sub_000000014367E900(pArg3, g_0000000149ADF8A4);
        if (nLocal2 != 0)
            return nLocal2;
        sub_00000001436B7190(pArg1, (void*)pLocal3->n08);
        nLocal2 = sub_00000001436AC710(pArg3, pArg1, &pArg1->n12A0, nullptr, 0);
        if (nLocal2 != 0)
            sub_0000000143694BA0((Object_143694BA0*)pArg1, g_0000000149ADFBB0);
        else
            sub_00000001436A5E10(pArg1, 0, (void*)-1, 1, pLocal3->n08 != 0 ? 0 : -1);
        if (nLocal2 != 0)
            return nLocal2;
        break;
    case 2:
    case 3:
        if (pArg2->n3B5)
        {
            nLocal2 = sub_000000014367E900(pArg3, g_0000000149ADFBD0);
            if (nLocal2 != 0)
                return nLocal2;
            nLocal2 = sub_00000001436AC710(pArg3, pArg1, &pArg1->n12A0, nullptr, 0);
            if (nLocal2 != 0)
                sub_0000000143694BA0((Object_143694BA0*)pArg1, g_0000000149ADFBE8);
            else
                sub_00000001436A5E10(pArg1, 0, (void*)-1, 1, -1);
            break;
        }
        pArg1->n1170 = pLocal3->n08;
        if (pLocal3->n08 != -1 && !pArg1->n1CE && (pArg2->n3B5 || !sub_00000001436A4010(pArg1, g_0000000149ADFC08)))
        {
            nLocal2 = sub_000000014367E950(pArg3, g_0000000149ADFC18, pLocal3->n08);
            if (nLocal2 != 0)
                return nLocal2;
        }
        pLocal4 = pLocal3->p00->p50;
        for (; pLocal4; pLocal4 = pLocal4->p08)
        {
            nLocal2 = sub_000000014367E950(pArg3, g_0000000149ADFC30, pLocal4->p00);
            if (nLocal2 != 0)
                return nLocal2;
        }
        pLocal5 = sub_00000001436A4010(pArg1, g_0000000149ADF9A4);
        if (pLocal5)
            pArg1->b1278 = sub_00000001436AC350(pLocal5, g_0000000149ADFC48, g_0000000149ADFC38);
        else if (pLocal3->n08 > 0x100000 || pLocal3->n08 < 0)
        {
            nLocal2 = sub_00000001436B46F0((Object_1436B46F0*)pArg1, pArg2, pArg3);
            if (nLocal2 != 0)
                return nLocal2;
        }
        else
            pArg1->b1278 = false;
        nLocal2 = sub_000000014367E900(pArg3, g_0000000149ADF914);
        if (nLocal2 != 0)
            return nLocal2;
        sub_00000001436B7190(pArg1, (void*)pLocal3->n08);
        pArg1->p1180 = (void*)sub_0000000143680500;
        pArg1->p1188 = pLocal3->p00;
        pLocal3->n200 = 2;
        nLocal2 = sub_00000001436AC710(pArg3, pArg1, &pArg1->n12A0, nullptr, 0);
        if (nLocal2 != 0)
            sub_0000000143694BA0((Object_143694BA0*)pArg1, g_0000000149ADFC50);
        else
            sub_00000001436A5E10(pArg1, 0, (void*)-1, 1, pLocal3->n08 != 0 ? 0 : -1);
        if (nLocal2 != 0)
            return nLocal2;
        break;
    case 1:
        if (pArg2->n3B5)
            pLocal3->n08 = 0;
        else
            pLocal3->n08 = pArg1->n1170;
        if (pLocal3->n08 != -1 && !pArg1->n1CE && (pArg2->n3B5 || !sub_00000001436A4010(pArg1, g_0000000149ADFC70)))
        {
            nLocal2 = sub_000000014367E950(pArg3, g_0000000149ADFC80, pLocal3->n08);
            if (nLocal2 != 0)
                return nLocal2;
        }
        if (!sub_00000001436A4010(pArg1, g_0000000149ADFC98))
        {
            nLocal2 = sub_000000014367E900(pArg3, g_0000000149ADFCA8);
            if (nLocal2 != 0)
                return nLocal2;
        }
        pLocal5 = sub_00000001436A4010(pArg1, g_0000000149ADF9C4);
        if (pLocal5)
            pArg1->b1278 = sub_00000001436AC350(pLocal5, g_0000000149ADFCF0, g_0000000149ADFCE0);
        else if (pLocal3->n08 > 0x100000 || pLocal3->n08 < 0)
        {
            nLocal2 = sub_00000001436B46F0((Object_1436B46F0*)pArg1, pArg2, pArg3);
            if (nLocal2 != 0)
                return nLocal2;
        }
        else
            pArg1->b1278 = false;
        if (pArg1->p238)
        {
            if (pArg2->n1B8 != 20 && !pArg1->b1278 && pLocal3->n08 < 0x10000)
            {
                nLocal2 = sub_000000014367E900(pArg3, g_0000000149ADF924);
                if (nLocal2 != 0)
                    return nLocal2;
                if (!pArg1->n1CE)
                {
                    nLocal2 = sub_000000014367E8B0(pArg3, pArg1->p238, (void*)pLocal3->n08);
                    nLocal1 = pLocal3->n08;
                }
                else
                {
                    if (pLocal3->n08 != 0)
                    {
                        Object_1436AF220_2 tLocal6;
                        sub_000000014369C770((char*)(&tLocal6), 16, (char const*)g_0000000149ADFCF8, (int)pLocal3->n08);
                        nLocal2 = sub_000000014367E900(pArg3, &tLocal6);
                        if (nLocal2 == 0)
                        {
                            nLocal1 = strlen((const char*)(&tLocal6)) + pLocal3->n08;
                            nLocal2 = sub_000000014367E8B0(pArg3, pArg1->p238, (void*)pLocal3->n08);
                            if (nLocal2 == 0)
                                nLocal2 = sub_000000014367E900(pArg3, g_0000000149ADF93C);
                            nLocal1 += 2;
                        }
                    }
                    if (nLocal2 == 0)
                    {
                        nLocal2 = sub_000000014367E900(pArg3, g_0000000149ADFA64);
                        nLocal1 += 5;
                    }
                }
                if (nLocal2 != 0)
                    return nLocal2;
                sub_00000001436B7190(pArg1, (void*)pLocal3->n08);
            }
            else
            {
                pLocal3->p10 = pArg1->p238;
                pLocal3->n200 = 2;
                pArg1->p1180 = (void*)sub_00000001436B4410;
                pArg1->p1188 = pArg1;
                sub_00000001436B7190(pArg1, (void*)pLocal3->n08);
                nLocal2 = sub_000000014367E900(pArg3, g_0000000149ADF954);
                if (nLocal2 != 0)
                    return nLocal2;
            }
        }
        else
        {
            nLocal2 = sub_000000014367E900(pArg3, g_0000000149ADF9AC);
            if (nLocal2 != 0)
                return nLocal2;
            if (pArg1->n1CE && pArg2->n3B5)
            {
                nLocal2 = sub_000000014367E900(pArg3, g_0000000149ADFAAC);
                if (nLocal2 != 0)
                    return nLocal2;
            }
            else if (pArg1->n1170 != 0)
            {
                sub_00000001436B7190(pArg1, (void*)(pLocal3->n08 != 0 ? pLocal3->n08 : -1));
                if (!pArg2->n3B5)
                    pLocal3->p10 = &pLocal3->p10;
            }
        }
        nLocal2 = sub_00000001436AC710(pArg3, pArg1, &pArg1->n12A0, (void*)nLocal1, 0);
        if (nLocal2 != 0)
            sub_0000000143694BA0((Object_143694BA0*)pArg1, g_0000000149ADFD00);
        else
            sub_00000001436A5E10(pArg1, 0, (void*)-1, 1, pLocal3->p10 ? 0 : -1);
        break;
    default:
        nLocal2 = sub_000000014367E900(pArg3, g_0000000149ADF9CC);
        if (nLocal2 != 0)
            return nLocal2;
        nLocal2 = sub_00000001436AC710(pArg3, pArg1, &pArg1->n12A0, nullptr, 0);
        if (nLocal2 != 0)
        {
            sub_0000000143694BA0((Object_143694BA0*)pArg1, g_0000000149ADFD28);
            break;
        }
        sub_00000001436A5E10(pArg1, 0, (void*)-1, 1, -1);
    }
    return nLocal2;
}

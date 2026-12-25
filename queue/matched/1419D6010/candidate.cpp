// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14035E5E0;
struct Object_1403DC370;
struct Object_1403DC9C0;
struct Object_1419D6010;
struct Object_1419D6010_1;
struct Object_1419D6010_2;
struct Object_1419D6010_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1419D6010_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1419D6010
{
    void* _unk0x00[2];
};
struct Object_1403DC370
{
    void* p00;                              // 0x00
};

bool sub_0000000140350D70(Object_14035E5E0*, Object_14035E5E0*);   // 0x0000000140350D70
bool sub_0000000140357020(void**, void*);   // 0x0000000140357020
void* sub_00000001403574B0(void*);   // 0x00000001403574B0
void* MemberEnd(void*, void*);   // 0x000000014035E790
bool sub_00000001403D57F0(void**, void*);   // 0x00000001403D57F0
void* sub_00000001403D5C60(void*);   // 0x00000001403D5C60
int sub_00000001403DC370(Object_1403DC370*);   // 0x00000001403DC370
bool sub_00000001403DC9C0(Object_1403DC9C0*);   // 0x00000001403DC9C0
void* sub_00000001403DD190(void*, void*);   // 0x00000001403DD190
double sub_00000001405334B0(void*);   // 0x00000001405334B0
void* sub_0000000140F68490(void*, int);   // 0x0000000140F68490
bool sub_00000001419D63B0(void*, void*);   // 0x00000001419D63B0
void* sub_00000001419D6660(void*, void*, void*);   // 0x00000001419D6660

// 0x00000001419D6010
bool sub_00000001419D6010(Object_1403DC370* pArg1, Object_1403DC370* pArg2)
{
    if (sub_00000001403DC370(pArg1) != sub_00000001403DC370(pArg2))
        return false;
    void* pLocal1;
    void* pLocal2;
    unsigned int nLocal3;
    switch (sub_00000001403DC370(pArg1))
    {
    case 3:
        if ((int)pArg1->p00 != (int)pArg2->p00)
            return false;
        sub_00000001403DD190(pArg1, &pLocal2);
        for (; sub_0000000140357020(&pLocal2, *(void**)MemberEnd(pArg1, &pLocal1)); sub_00000001403D5C60(&pLocal2))
        {
            void* pLocal4;
            sub_00000001419D6660(pArg2, &pLocal4, sub_00000001403574B0(&pLocal2));
            Object_1419D6010 tLocal5;
            void* pLocal6;
            void* pLocal7;
            if (sub_00000001403D57F0(&pLocal4, *(void**)MemberEnd(pArg2, &tLocal5)) || (pLocal6 = &((Object_1419D6010_2*)sub_00000001403574B0(&pLocal2))->n10, (pLocal7 = &((Object_1419D6010_1*)sub_00000001403574B0(&pLocal4))->n10, sub_00000001419D63B0(pLocal6, pLocal7))))
                return false;
        }
        return true;
    case 4:
        if ((int)pArg1->p00 != (int)pArg2->p00)
            return false;
        nLocal3 = 0;
        for (; nLocal3 < (int)pArg1->p00; ++nLocal3)
        {
            void* pLocal8;
            void* pLocal9;
            if ((pLocal8 = sub_0000000140F68490(pArg1, nLocal3), (pLocal9 = sub_0000000140F68490(pArg2, nLocal3), sub_00000001419D63B0(pLocal8, pLocal9))))
                return false;
        }
        return true;
    case 5:
        return sub_0000000140350D70((Object_14035E5E0*)pArg1, (Object_14035E5E0*)pArg2);
    case 6:
        if (sub_00000001403DC9C0((Object_1403DC9C0*)pArg1) || sub_00000001403DC9C0((Object_1403DC9C0*)pArg2))
        {
            double dLocal10 = sub_00000001405334B0(pArg1);
            double dLocal11 = sub_00000001405334B0(pArg2);
            return dLocal10 >= dLocal11 && dLocal11 >= dLocal10;
            break;
        }
        return pArg1->p00 == pArg2->p00;
    }
    return true;
}

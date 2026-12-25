// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140FCBF00;
struct Object_140FCBFA0_1;
struct Object_140FC3EA0;
struct Object_140FC3EA0_1;
struct Object_140FC3EA0_2;
struct Object_140FC3EA0_3;
struct Object_140FC3EA0_4;
struct Object_140FC3EA0_5;
struct Object_140FC3EA0_6;
struct Object_140FC3EA0_7;
struct Object_140FC3EA0
{
    int n00;                            // 0x00
};
struct Object_140FC3EA0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_140FC3EA0_2
{
    void* _unk0x00[3];
};
struct Object_140FC3EA0_3
{
    void* _unk0x00[3];
};
struct Object_140FC3EA0_4
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_140FC3EA0_5
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
#pragma pack(push, 1)
struct Object_140FC3EA0_6
{
    char _unk0x00[0x1];
    unsigned short n01;                 // 0x01
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140FC3EA0_7
{
    char _unk0x00[0x1];
    unsigned short n01;                 // 0x01
};
#pragma pack(pop)

void sub_0000000140FCBF00(Object_140FCBF00*, long long, long long, long long);   // 0x0000000140FCBF00
void sub_0000000140FCBFA0(Object_140FCBFA0_1*, unsigned long long, unsigned long long, void*);   // 0x0000000140FCBFA0
void sub_0000000140FE5920(void*, void*, void*, void*);   // 0x0000000140FE5920
void sub_0000000140FE59E0(void*, void*, void*, void*);   // 0x0000000140FE59E0
int sub_0000000140FED750(unsigned char);   // 0x0000000140FED750
void* sub_0000000143AB2EA0(void*, void*);   // 0x0000000143AB2EA0

// 0x0000000140FC3EA0
int sub_0000000140FC3EA0(void* pArg1, int nArg2, Object_140FC3EA0* pArg3)
{
    if ((unsigned long long)(long long)nArg2 < 1)
    {
        return 0;
    }
    Object_140FC3EA0_1* pLocal1 = (Object_140FC3EA0_1*)pArg1;
    unsigned char nLocal2 = pLocal1->n00;
    if (nLocal2 >= 113)
    {
        return 0;
    }
    pArg3->n00 = sub_0000000140FED750(nLocal2);
    if (!pArg3->n00)
    {
        return 0;
    }
    if (pArg3->n00 < 0)
    {
        Object_140FC3EA0_2 tLocal3;
        sub_0000000140FE59E0(&tLocal3, &nArg2, &pArg3, &pArg1);
        Object_140FC3EA0_3 tLocal4;
        sub_0000000140FE5920(&tLocal4, &nArg2, &pArg3, &pArg1);
        switch ((int)nLocal2)
        {
        case 21:
        {
            if ((unsigned long long)(long long)nArg2 >= 3)
            {
                pArg3->n00 = 3;
            }
            else
            {
                pArg3->n00 = 0;
            }
            Object_140FC3EA0_4* pLocal5 = (Object_140FC3EA0_4*)sub_0000000143AB2EA0(&((char*)pArg1)[pArg3->n00], (void*)(long long)(nArg2 - pArg3->n00));
            if (pArg3->n00 && (void*)pLocal5 != (void*)(long long)(nArg2 - pArg3->n00))
            {
                pArg3->n00 = (int)(long long)(&pLocal5->n01) + pArg3->n00;
            }
            else
            {
                pArg3->n00 = 0;
            }
            Object_140FC3EA0_5* pLocal6 = (Object_140FC3EA0_5*)sub_0000000143AB2EA0(&((char*)pArg1)[pArg3->n00], (void*)(long long)(nArg2 - pArg3->n00));
            if (pArg3->n00 && (void*)pLocal6 != (void*)(long long)(nArg2 - pArg3->n00))
            {
                pArg3->n00 = (int)(long long)(&pLocal6->n01) + pArg3->n00;
            }
            else
            {
                pArg3->n00 = 0;
            }
            if (!pArg3->n00 || pArg3->n00 == nArg2)
            {
                pArg3->n00 = 0;
            }
            else
            {
                unsigned char nLocal7 = ((unsigned char*)pArg1)[pArg3->n00];
                if (nArg2 - pArg3->n00 > nLocal7 && (!nLocal7 || (unsigned long long)(unsigned int)nLocal7 == 8))
                {
                    pArg3->n00 = nLocal7 + pArg3->n00 + 1;
                }
                else
                {
                    pArg3->n00 = 0;
                }
            }
            break;
        }
        case 96:
            sub_0000000140FCBFA0((Object_140FCBFA0_1*)(&tLocal3), 25, 24, (void*)7);
            break;
        case 97:
            sub_0000000140FCBF00((Object_140FCBF00*)(&tLocal4), 3, 2, 1);
            break;
        case 34:
            sub_0000000140FCBFA0((Object_140FCBFA0_1*)(&tLocal3), 10, 9, (void*)7);
            break;
        case 32:
            sub_0000000140FCBFA0((Object_140FCBFA0_1*)(&tLocal3), 8, 7, (void*)5);
            break;
        case 78:
            sub_0000000140FCBFA0((Object_140FCBFA0_1*)(&tLocal3), 7, 6, (void*)5);
            break;
        case 44:
        {
            pArg3->n00 = 0;
            void* pLocal8 = (void*)3;
            if ((void*)(long long)nArg2 >= pLocal8)
            {
                Object_140FC3EA0_6* pLocal9 = (Object_140FC3EA0_6*)pArg1;
                pLocal8 = &((char*)pLocal8)[pLocal9->n01];
            }
            if ((void*)(long long)nArg2 >= pLocal8)
            {
                pArg3->n00 = *(int*)((char*)&pLocal8 + 0);
            }
            break;
        }
        case 43:
        {
            pArg3->n00 = 0;
            void* pLocal10 = (void*)3;
            if ((void*)(long long)nArg2 >= pLocal10)
            {
                Object_140FC3EA0_7* pLocal11 = (Object_140FC3EA0_7*)pArg1;
                pLocal10 = &((char*)pLocal10)[pLocal11->n01];
            }
            if ((void*)(long long)nArg2 >= pLocal10)
            {
                pArg3->n00 = *(int*)((char*)&pLocal10 + 0);
            }
            break;
        }
        default:
            pArg3->n00 = 0;
        }
    }
    if (pArg3->n00 > 512 || pArg3->n00 < 0)
    {
        pArg3->n00 = 0;
    }
    return pArg3->n00;
}

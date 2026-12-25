// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140600520;
struct Object_140600520_1;
struct Object_140600520_2;
struct Object_140600520_3;
struct Object_140600520_4;
struct Object_140600520_5;
struct Object_140600520_6;
struct Object_140600520_7;
struct Object_140600520
{
    void* p00;                          // 0x00
};
struct Object_140600520_1
{
    void* p00;                          // 0x00
};
struct Object_140600520_2
{
    unsigned int n00;                   // 0x00
};
struct Object_140600520_3
{
    void* _unk0x00[2];
};
struct Object_140600520_4
{
    void* _unk0x00[2];
};
struct Object_140600520_5
{
    void* _unk0x00[2];
};
struct Object_140600520_6
{
    void* _unk0x00[2];
};
struct Object_140600520_7
{
    unsigned char n00;                  // 0x00
};

void sub_00000001404DCE40(void*, void*, void*);   // 0x00000001404DCE40
int sub_00000001404E3210(int);   // 0x00000001404E3210
int sub_00000001404E3220(int, int);   // 0x00000001404E3220
int sub_00000001404E41B0(int, int);   // 0x00000001404E41B0
void* sub_00000001404E5840(void*);   // 0x00000001404E5840
void* sub_00000001405E4320(void*, void*, void*);   // 0x00000001405E4320
void* sub_00000001405E48A0(void*);   // 0x00000001405E48A0
void* sub_00000001405FE8A0(void*, void*);   // 0x00000001405FE8A0
int sub_00000001405FE8D0(void*, void*, void*, int);   // 0x00000001405FE8D0
int sub_00000001405FEB90(void*, void*, void*, int);   // 0x00000001405FEB90
int sub_00000001405FEE50(void*, void*, void*, int);   // 0x00000001405FEE50
int sub_00000001405FF110(void*, void*, void*, int);   // 0x00000001405FF110
void sub_0000000140600D40(void*, void*);   // 0x0000000140600D40
void sub_0000000140600D70(void*, void*);   // 0x0000000140600D70
void* sub_00000001406011B0(void*);   // 0x00000001406011B0

// 0x0000000140600520
int sub_0000000140600520(void* pArg1, unsigned long long nArg2, void* pArg3, unsigned long long nArg4, Object_140600520* pArg5, Object_140600520_1* pArg6, Object_140600520_2* pArg7, int nArg8)
{
    if (sub_00000001404E3220(nArg8, sub_00000001404E41B0(2, 8)) == 8)
    {
        if (!nArg4)
        {
            if (pArg5)
            {
                pArg5->p00 = 0;
            }
            if (pArg6)
            {
                pArg6->p00 = 0;
            }
            return pArg7->n00 >> 26 & 3 ? 1 : 2;
        }
        --nArg4;
    }
    void* pLocal2 = 0;
    unsigned long long nLocal3 = 0;
    int nLocal1;
    switch (sub_00000001404E3210(sub_00000001404E3220(nArg8, sub_00000001404E41B0(4, 2))))
    {
    case 0:
    default:
    {
            Object_140600520_3 tLocal4;
        sub_00000001405E4320(&tLocal4, pArg1, (char*)pArg1 + nArg2);
            Object_140600520_4 tLocal5;
        sub_00000001404DCE40(&tLocal5, pArg3, (char*)pArg3 + nArg4);
        nLocal1 = sub_00000001405FF110(&tLocal4, &tLocal5, pArg7, nArg8);
        pLocal2 = (void*)((char*)sub_00000001405E48A0(&tLocal4) - (char*)pArg1);
        nLocal3 = (unsigned long long)((char*)sub_00000001404E5840(&tLocal5) - (char*)pArg3);
        break;
    }
    case 4:
    {
            void* pLocal6;
        sub_00000001405FE8A0(&pLocal6, pArg1);
            Object_140600520_5 tLocal7;
        sub_00000001404DCE40(&tLocal7, pArg3, (char*)pArg3 + nArg4);
        nLocal1 = sub_00000001405FEB90(&pLocal6, &tLocal7, pArg7, nArg8);
        pLocal2 = (void*)((char*)sub_00000001406011B0(&pLocal6) - (char*)pArg1);
        nLocal3 = (unsigned long long)((char*)sub_00000001404E5840(&tLocal7) - (char*)pArg3);
        break;
    }
    case 2:
    {
            Object_140600520_6 tLocal8;
        sub_00000001405E4320(&tLocal8, pArg1, (char*)pArg1 + nArg2);
            void* pLocal9;
        sub_0000000140600D70(&pLocal9, &nLocal3);
        nLocal1 = sub_00000001405FEE50(&tLocal8, &pLocal9, pArg7, nArg8);
        pLocal2 = (void*)((char*)sub_00000001405E48A0(&tLocal8) - (char*)pArg1);
        break;
    }
    case 6:
    {
            void* pLocal10;
        sub_00000001405FE8A0(&pLocal10, pArg1);
            void* pLocal11;
        sub_0000000140600D40(&pLocal11, &nLocal3);
        nLocal1 = sub_00000001405FE8D0(&pLocal10, &pLocal11, pArg7, nArg8);
        pLocal2 = (void*)((char*)sub_00000001406011B0(&pLocal10) - (char*)pArg1);
    }
    }
    if (sub_00000001404E3220(nArg8, 8) == 8)
    {
        if (sub_00000001404E3220(nArg8, 2) != 2)
        {
            ((Object_140600520_7*)((char*)pArg3 + nLocal3))->n00 = 0;
        }
        ++nLocal3;
    }
    if (pArg5)
    {
        pArg5->p00 = (void*)nLocal3;
    }
    if (pArg6)
    {
        pArg6->p00 = pLocal2;
    }
    return nLocal1;
}

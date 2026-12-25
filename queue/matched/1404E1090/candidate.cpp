// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404E1090;
struct Object_1404E1090_1;
struct Object_1404E1090_2;
struct Object_1404E1090_3;
struct Object_1404E1090_4;
struct Object_1404E1090_5;
struct Object_1404E1090_6;
struct Object_1404E1090_7;
struct Object_1404E1090
{
    void* p00;                          // 0x00
};
struct Object_1404E1090_1
{
    void* p00;                          // 0x00
};
struct Object_1404E1090_2
{
    unsigned int n00;                   // 0x00
};
struct Object_1404E1090_3
{
    void* _unk0x00[2];
};
struct Object_1404E1090_4
{
    void* _unk0x00[2];
};
struct Object_1404E1090_5
{
    void* _unk0x00[2];
};
struct Object_1404E1090_6
{
    void* _unk0x00[2];
};
struct Object_1404E1090_7
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001404DCDE0(void*, void*);   // 0x00000001404DCDE0
void sub_00000001404DCE40(void*, void*, void*);   // 0x00000001404DCE40
void* sub_00000001404DCEC0(void*, void*, void*);   // 0x00000001404DCEC0
int sub_00000001404DCF40(void*, void*, void*, int);   // 0x00000001404DCF40
int sub_00000001404DD200(void*, void*, void*, int);   // 0x00000001404DD200
int sub_00000001404DDA40(void*, void*, void*, int);   // 0x00000001404DDA40
int sub_00000001404DDD00(void*, void*, void*, int);   // 0x00000001404DDD00
void sub_00000001404E1E80(void*, void*);   // 0x00000001404E1E80
void sub_00000001404E2070(void*, void*);   // 0x00000001404E2070
int sub_00000001404E3210(int);   // 0x00000001404E3210
int sub_00000001404E3220(int, int);   // 0x00000001404E3220
int sub_00000001404E41B0(int, int);   // 0x00000001404E41B0
void* sub_00000001404E5800(void*);   // 0x00000001404E5800
void* sub_00000001404E5840(void*);   // 0x00000001404E5840
void* sub_00000001404E5860(void*);   // 0x00000001404E5860

// 0x00000001404E1090
int sub_00000001404E1090(void* pArg1, unsigned long long nArg2, void* pArg3, unsigned long long nArg4, Object_1404E1090* pArg5, Object_1404E1090_1* pArg6, Object_1404E1090_2* pArg7, int nArg8)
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
    void* pLocal1 = 0;
    unsigned long long nLocal2 = 0;
    int nLocal5;
    switch (sub_00000001404E3210(sub_00000001404E3220(nArg8, sub_00000001404E41B0(4, 2))))
    {
    case 0:
    default:
    {
            Object_1404E1090_3 tLocal3;
        sub_00000001404DCEC0(&tLocal3, pArg1, (short*)pArg1 + (nArg2));
            Object_1404E1090_4 tLocal4;
        sub_00000001404DCE40(&tLocal4, pArg3, (char*)pArg3 + nArg4);
        nLocal5 = sub_00000001404DDD00(&tLocal3, &tLocal4, pArg7, nArg8);
        pLocal1 = (void*)((long long)((char*)sub_00000001404E5860(&tLocal3) - (char*)pArg1) >> 1);
        nLocal2 = (unsigned long long)((char*)sub_00000001404E5840(&tLocal4) - (char*)pArg3);
        break;
    }
    case 4:
    {
            void* pLocal6;
        sub_00000001404DCDE0(&pLocal6, pArg1);
            Object_1404E1090_5 tLocal7;
        sub_00000001404DCE40(&tLocal7, pArg3, (char*)pArg3 + nArg4);
        nLocal5 = sub_00000001404DD200(&pLocal6, &tLocal7, pArg7, nArg8);
        pLocal1 = (void*)((long long)((char*)sub_00000001404E5800(&pLocal6) - (char*)pArg1) >> 1);
        nLocal2 = (unsigned long long)((char*)sub_00000001404E5840(&tLocal7) - (char*)pArg3);
        break;
    }
    case 2:
    {
            Object_1404E1090_6 tLocal8;
        sub_00000001404DCEC0(&tLocal8, pArg1, (short*)pArg1 + (nArg2));
            void* pLocal9;
        sub_00000001404E1E80(&pLocal9, &nLocal2);
        nLocal5 = sub_00000001404DDA40(&tLocal8, &pLocal9, pArg7, nArg8);
        pLocal1 = (void*)((long long)((char*)sub_00000001404E5860(&tLocal8) - (char*)pArg1) >> 1);
        break;
    }
    case 6:
    {
            void* pLocal10;
        sub_00000001404DCDE0(&pLocal10, pArg1);
            void* pLocal11;
        sub_00000001404E2070(&pLocal11, &nLocal2);
        nLocal5 = sub_00000001404DCF40(&pLocal10, &pLocal11, pArg7, nArg8);
        pLocal1 = (void*)((long long)((char*)sub_00000001404E5800(&pLocal10) - (char*)pArg1) >> 1);
    }
    }
    if (sub_00000001404E3220(nArg8, 8) == 8)
    {
        if (sub_00000001404E3220(nArg8, 2) != 2)
        {
            ((Object_1404E1090_7*)((char*)pArg3 + nLocal2))->n00 = 0;
        }
        ++nLocal2;
    }
    if (pArg5)
    {
        pArg5->p00 = (void*)nLocal2;
    }
    if (pArg6)
    {
        pArg6->p00 = pLocal1;
    }
    return nLocal5;
}

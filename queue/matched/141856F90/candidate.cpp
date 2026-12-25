// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_141856930;
struct Object_141856930_1;
struct Object_141856F70;
struct Object_141857980;
struct Object_141856F90;
struct Object_141856F90_1;
struct Object_141856F90_2;
struct Object_141856F90_3;
struct Object_141856F90
{
    long long _unk0x00[8];
};
struct Object_141856F90_1
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};
struct Object_141856F90_2
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};
struct Object_141856F90_3
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};

void sub_00000001418566C0(void*, void*, void*);   // 0x00000001418566C0
bool sub_00000001418567F0(void*, void*, void*);   // 0x00000001418567F0
// iblis: differs structs passed by value are written the way the compiler passes them
void sub_0000000141856930(Object_141856930*, Object_141856930_1*, Object_141856930*, void*);   // 0x0000000141856930
void* sub_0000000141856F70(Object_141856F70*);   // 0x0000000141856F70
void* sub_0000000141857980(Object_141857980*);   // 0x0000000141857980
void sub_0000000141857D90(void*, void*);   // 0x0000000141857D90

// 0x0000000141856F90
void* sub_0000000141856F90(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = &((Object_141856F90*)pArg2)[((long long)((char*)pArg3 - (char*)pArg2) >> 6 >> 1)];
    void* pLocal2 = pArg4;
    void* pLocal3 = sub_0000000141857980((Object_141857980*)pArg3);
    sub_0000000141856930((Object_141856930*)pArg2, (Object_141856930_1*)pLocal1, (Object_141856930*)pLocal3, pLocal2);
    Object_141856F90_3* pLocal4 = (Object_141856F90_3*)pLocal1;
    Object_141856F90_1* pLocal5 = (Object_141856F90_1*)sub_0000000141856F70((Object_141856F70*)pLocal4);
    void* pLocal7;
    void* pLocal6;
    while (pArg2 < pLocal4 && (pLocal6 = pLocal4, pLocal7 = sub_0000000141857980((Object_141857980*)pLocal4), !sub_00000001418567F0(&pArg4, pLocal7, pLocal6)) && !((bool (*)(void*, void*))pArg4)(pLocal4, sub_0000000141857980((Object_141857980*)pLocal4)))
    {
        pLocal4 = (Object_141856F90_3*)((char*)pLocal4 - 64);
    }
    while (pLocal5 < pArg3 && !sub_00000001418567F0(&pArg4, pLocal5, pLocal4) && !((bool (*)(void*, void*))pArg4)(pLocal4, pLocal5))
    {
        pLocal5 = (Object_141856F90_1*)(&pLocal5->n40);
    }
    Object_141856F90_2* pLocal8 = (Object_141856F90_2*)pLocal5;
    void* pLocal9 = pLocal4;
    for (;;)
    {
        for (; pLocal8 < pArg3; pLocal8 = (Object_141856F90_2*)(&pLocal8->n40))
        {
            if (sub_00000001418567F0(&pArg4, pLocal4, pLocal8))
            {
                continue;
            }
            else
            {
                if (((bool (*)(void*, void*))pArg4)(pLocal8, pLocal4))
                {
                    break;
                }
                else
                {
                    if ((void*)pLocal5 != pLocal8)
                    {
                        sub_0000000141857D90(pLocal5, pLocal8);
                        pLocal5 = (Object_141856F90_1*)(&pLocal5->n40);
                    }
                    else
                    {
                        pLocal5 = (Object_141856F90_1*)(&pLocal5->n40);
                    }
                }
            }
        }
        for (; pArg2 < pLocal9; pLocal9 = (char*)pLocal9 - 64)
        {
            void* pLocal10 = pLocal4;
            void* pLocal11 = sub_0000000141857980((Object_141857980*)pLocal9);
            if (sub_00000001418567F0(&pArg4, pLocal11, pLocal10))
            {
                continue;
            }
            else
            {
                if (((bool (*)(void*, void*))pArg4)(pLocal4, sub_0000000141857980((Object_141857980*)pLocal9)))
                {
                    break;
                }
                else
                {
                    pLocal4 = (Object_141856F90_3*)((char*)pLocal4 - 64);
                    if (pLocal4 != sub_0000000141857980((Object_141857980*)pLocal9))
                    {
                        void* pLocal12 = sub_0000000141857980((Object_141857980*)pLocal9);
                        void* pLocal13 = pLocal4;
                        sub_0000000141857D90(pLocal13, pLocal12);
                    }
                }
            }
        }
        if (pLocal9 == pArg2 && pLocal8 == pArg3)
        {
            sub_00000001418566C0(pArg1, &pLocal4, &pLocal5);
            return pArg1;
        }
        if (pLocal9 == pArg2)
        {
            if ((void*)pLocal5 != pLocal8)
            {
                sub_0000000141857D90(pLocal4, pLocal5);
            }
            pLocal5 = (Object_141856F90_1*)(&pLocal5->n40);
            sub_0000000141857D90(pLocal4, pLocal8);
            pLocal4 = (Object_141856F90_3*)(&pLocal4->n40);
            pLocal8 = (Object_141856F90_2*)(&pLocal8->n40);
        }
        else
        {
            if (pLocal8 == pArg3)
            {
                pLocal9 = (char*)pLocal9 - 64;
                pLocal4 = (Object_141856F90_3*)((char*)pLocal4 - 64);
                if (pLocal9 != pLocal4)
                {
                    sub_0000000141857D90(pLocal9, pLocal4);
                }
                pLocal5 = (Object_141856F90_1*)((char*)pLocal5 - 64);
                sub_0000000141857D90(pLocal4, pLocal5);
            }
            else
            {
                pLocal9 = (char*)pLocal9 - 64;
                sub_0000000141857D90(pLocal8, pLocal9);
                pLocal8 = (Object_141856F90_2*)(&pLocal8->n40);
            }
        }
    }
}

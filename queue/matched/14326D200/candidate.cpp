// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct FT_Byte;
enum FT_UInt32 : int;
struct Object_14326CDF0;
struct Object_14326D200;
struct Object_14326D200_1;
struct Object_14326D200_2;
struct Object_14326D200_3;
struct Object_14326D200_4;
struct Object_14326D200
{
    char _unk0x00[0x18];
    Object_14326D200_1* p18;            // 0x18
};
struct Object_14326D200_1
{
    char _unk0x00[0x6];
    unsigned char n06;                  // 0x06
};
struct Object_14326D200_2
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    unsigned char n04;                  // 0x04
};
struct Object_14326D200_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x2];
    unsigned char n03;                  // 0x03
    unsigned char n04;                  // 0x04
};
struct Object_14326D200_4
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};

int sub_000000014326B9C0(void*, int, void*);   // 0x000000014326B9C0
// iblis: differs structs passed by value are written the way the compiler passes them
FT_Byte* sub_000000014326C610(FT_Byte*, FT_UInt32);   // 0x000000014326C610
int sub_000000014326CDF0(Object_14326CDF0*);   // 0x000000014326CDF0
void* sub_000000014326CED0(void*, void*, void*);   // 0x000000014326CED0
// iblis: differs structs passed by value are written the way the compiler passes them
void* sub_000000014326D090(void*, void*, void*);   // 0x000000014326D090
// iblis: differs structs passed by value are written the way the compiler passes them

// 0x000000014326D200
void* sub_000000014326D200(Object_14326D200* pArg1, void* pArg2, int nArg3)
{
    Object_14326D200_2* pLocal2 = (Object_14326D200_2*)sub_000000014326C610((FT_Byte*)(&pArg1->p18->n06), (FT_UInt32)nArg3);
    if (!pLocal2)
    {
        return 0;
    }
    pLocal2 = (Object_14326D200_2*)(&pLocal2->n04);
    unsigned int nLocal3 = ((unsigned char*)((char*)pLocal2 - 4))[0] << 24 | ((unsigned char*)((char*)pLocal2 - 4))[1] << 16 | ((unsigned char*)((char*)pLocal2 - 4))[2] << 8 | ((unsigned char*)((char*)pLocal2 - 4))[3];
    pLocal2 = (Object_14326D200_2*)(&pLocal2->n04);
    unsigned int nLocal4 = ((unsigned char*)((char*)pLocal2 - 4))[0] << 24 | ((unsigned char*)((char*)pLocal2 - 4))[1] << 16 | ((unsigned char*)((char*)pLocal2 - 4))[2] << 8 | ((unsigned char*)((char*)pLocal2 - 4))[3];
    if (!nLocal3 && !nLocal4)
    {
        return 0;
    }
    if (!nLocal3)
    {
        return sub_000000014326D090(pArg1, (char*)pArg1->p18 + nLocal4, pArg2);
    }
    else
    {
        if (!nLocal4)
        {
            return sub_000000014326CED0(pArg1, (char*)pArg1->p18 + nLocal3, pArg2);
        }
        else
        {
            Object_14326D200_4* pLocal5 = (Object_14326D200_4*)pArg1;
            pLocal2 = (Object_14326D200_2*)((char*)pArg1->p18 + nLocal4);
            unsigned long long nLocal6 = (unsigned long long)((char*)pArg1->p18 + nLocal3);
            pLocal2 = (Object_14326D200_2*)(&pLocal2->n04);
            unsigned int nLocal7 = ((unsigned char*)((char*)pLocal2 - 4))[0] << 24 | ((unsigned char*)((char*)pLocal2 - 4))[1] << 16 | ((unsigned char*)((char*)pLocal2 - 4))[2] << 8 | ((unsigned char*)((char*)pLocal2 - 4))[3];
            unsigned int nLocal8 = sub_000000014326CDF0((Object_14326CDF0*)nLocal6);
            nLocal6 += 4;
            unsigned int nLocal9 = ((unsigned char*)((char*)(void*)nLocal6 - 4))[0] << 24 | ((unsigned char*)((char*)(void*)nLocal6 - 4))[1] << 16 | ((unsigned char*)((char*)(void*)nLocal6 - 4))[2] << 8 | ((unsigned char*)((char*)(void*)nLocal6 - 4))[3];
            if (!nLocal7)
            {
                return sub_000000014326CED0(pArg1, (char*)pArg1->p18 + nLocal3, pArg2);
            }
            if (!nLocal8)
            {
                return sub_000000014326D090(pArg1, (char*)pArg1->p18 + nLocal4, pArg2);
            }
            if (sub_000000014326B9C0(pLocal5, nLocal8 + nLocal7 + 1, pArg2))
            {
                return 0;
            }
            void* pLocal1 = pLocal5->p30;
            nLocal6 += 3;
            unsigned int nLocal10 = ((unsigned char*)((char*)(void*)nLocal6 - 3))[0] << 16 | ((unsigned char*)((char*)(void*)nLocal6 - 3))[1] << 8 | ((unsigned char*)((char*)(void*)nLocal6 - 3))[2];
            nLocal8 = ((Object_14326D200_3*)nLocal6)->n00;
            ++nLocal6;
            unsigned int nLocal11 = 1;
            pLocal2 = (Object_14326D200_2*)(&pLocal2->n03);
            unsigned int nLocal12 = ((unsigned char*)((char*)pLocal2 - 3))[0] << 16 | ((unsigned char*)((char*)pLocal2 - 3))[1] << 8 | ((unsigned char*)((char*)pLocal2 - 3))[2];
            pLocal2 = (Object_14326D200_2*)(&pLocal2->n02);
            unsigned int nLocal13 = 1;
            int nLocal14 = 0;
            unsigned int nLocal15;
            for (;;)
            {
                if (nLocal12 > nLocal10 + nLocal8)
                {
                    nLocal15 = 0;
                    for (; nLocal15 <= nLocal8; ++nLocal15)
                    {
                        ((int*)pLocal1)[nLocal14] = nLocal10 + nLocal15;
                        ++nLocal14;
                    }
                    ++nLocal11;
                    if (nLocal11 > nLocal9)
                    {
                        break;
                    }
                    nLocal6 += 3;
                    nLocal10 = ((unsigned char*)((char*)(void*)nLocal6 - 3))[0] << 16 | ((unsigned char*)((char*)(void*)nLocal6 - 3))[1] << 8 | ((unsigned char*)((char*)(void*)nLocal6 - 3))[2];
                    nLocal8 = ((Object_14326D200_3*)nLocal6)->n00;
                    ++nLocal6;
                }
                else
                {
                    if (nLocal12 < nLocal10)
                    {
                        ((int*)pLocal1)[nLocal14] = nLocal12;
                        ++nLocal14;
                    }
                    ++nLocal13;
                    if (nLocal13 > nLocal7)
                    {
                        break;
                    }
                    pLocal2 = (Object_14326D200_2*)(&pLocal2->n03);
                    nLocal12 = ((unsigned char*)((char*)pLocal2 - 3))[0] << 16 | ((unsigned char*)((char*)pLocal2 - 3))[1] << 8 | ((unsigned char*)((char*)pLocal2 - 3))[2];
                    pLocal2 = (Object_14326D200_2*)(&pLocal2->n02);
                }
            }
            if (nLocal13 <= nLocal7)
            {
                ((int*)pLocal1)[nLocal14] = nLocal12;
                ++nLocal14;
                while (nLocal13 < nLocal7)
                {
                    pLocal2 = (Object_14326D200_2*)(&pLocal2->n03);
                    ((int*)pLocal1)[nLocal14] = ((unsigned char*)((char*)pLocal2 - 3))[0] << 16 | ((unsigned char*)((char*)pLocal2 - 3))[1] << 8 | ((unsigned char*)((char*)pLocal2 - 3))[2];
                    ++nLocal14;
                    pLocal2 = (Object_14326D200_2*)(&pLocal2->n02);
                    ++nLocal13;
                }
            }
            else
            {
                if (nLocal11 <= nLocal9)
                {
                    nLocal15 = 0;
                    for (; nLocal15 <= nLocal8; ++nLocal15)
                    {
                        ((int*)pLocal1)[nLocal14] = nLocal10 + nLocal15;
                        ++nLocal14;
                    }
                    while (nLocal11 < nLocal9)
                    {
                        nLocal6 += 3;
                        nLocal10 = ((unsigned char*)((char*)(void*)nLocal6 - 3))[0] << 16 | ((unsigned char*)((char*)(void*)nLocal6 - 3))[1] << 8 | ((unsigned char*)((char*)(void*)nLocal6 - 3))[2];
                        nLocal8 = ((Object_14326D200_3*)nLocal6)->n00;
                        ++nLocal6;
                        nLocal15 = 0;
                        for (; nLocal15 <= nLocal8; ++nLocal15)
                        {
                            ((int*)pLocal1)[nLocal14] = nLocal10 + nLocal15;
                            ++nLocal14;
                        }
                        ++nLocal11;
                    }
                }
            }
            ((int*)pLocal1)[nLocal14] = 0;
            return pLocal1;
        }
    }
}

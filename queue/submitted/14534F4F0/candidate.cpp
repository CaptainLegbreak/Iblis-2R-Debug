// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434539D0;
struct Object_14534E5E0;
struct Object_14534EA10;
struct Object_14534F4F0;
struct Object_14534F4F0_1;
struct Object_14534F4F0_2;
struct Object_14534F4F0_3;
struct Object_14534F4F0_4;
struct Object_14534F4F0
{
    int n00;                            // 0x00
};
struct Object_14534F4F0_1
{
    long long _unk0x00[20];
};
struct Object_14534F4F0_2
{
    char n00;                           // 0x00
};
struct Object_14534F4F0_3
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_14534F4F0_4
{
    unsigned char n00;                  // 0x00
};

int sub_0000000143406590(unsigned char*, int, int, int*);   // 0x0000000143406590
int sub_00000001434539D0(void*, void*, int, Object_1434539D0*);   // 0x00000001434539D0
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" unsigned long long strlen(const char*);
extern "C" int strcmp(const char*, const char*);
void sub_000000014533D970(void*, void*);   // 0x000000014533D970
void* sub_000000014533DA20(void*);   // 0x000000014533DA20
void sub_000000014533DB30(void*);   // 0x000000014533DB30
bool sub_0000000145345910(char);   // 0x0000000145345910
int sub_0000000145349820(int, int);   // 0x0000000145349820
bool sub_000000014534E5E0(Object_14534E5E0*, int);   // 0x000000014534E5E0
bool sub_000000014534E8B0(void*, int);   // 0x000000014534E8B0
bool sub_000000014534EA10(Object_14534EA10**, Object_14534EA10*);   // 0x000000014534EA10

// 0x000000014534F4F0
int sub_000000014534F4F0(void* pArg1, void* pArg2, int nArg3, char nArg4, Object_14534F4F0_4* pArg5, Object_14534F4F0* pArg6)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    if (pArg6->n00 > 0)
    {
        return 0;
    }
    Object_14534F4F0_1 tLocal4;
    int nLocal3 = sub_00000001434539D0(pArg1, &tLocal4, 157, (Object_1434539D0*)(&nLocal1));
    if (nLocal1 > 0 || nLocal1 == -124)
    {
        if (nArg4)
        {
            pArg6->n00 = 1;
        }
        return 0;
    }
    if (nLocal3 > 0)
    {
        char nLocal5 = 1;
        void* pLocal6 = 0;
        void* pLocal7 = 0;
        unsigned long long nLocal8 = (unsigned long long)(&tLocal4);
        Object_14534F4F0_3* pLocal10;
        while (nLocal5)
        {
            if (((Object_14534F4F0_2*)nLocal8)->n00 == 45 || ((Object_14534F4F0_2*)nLocal8)->n00 == 95 || !((Object_14534F4F0_2*)nLocal8)->n00)
            {
                if (!((Object_14534F4F0_2*)nLocal8)->n00)
                {
                    nLocal5 = 0;
                }
                else
                {
                    ((Object_14534F4F0_2*)nLocal8)->n00 = 0;
                }
                if (!pLocal7)
                {
                    if (nArg4)
                    {
                        pArg6->n00 = 1;
                        break;
                    }
                }
                else
                {
                    int nLocal9 = 0;
                    for (; (char)((unsigned char*)pLocal7)[nLocal9]; ++nLocal9)
                    {
                        ((unsigned char*)pLocal7)[nLocal9] = (unsigned char)sub_0000000145345910((char)((unsigned char*)pLocal7)[nLocal9]);
                    }
                    if ((char)sub_000000014534E5E0((Object_14534E5E0*)pLocal7, -1))
                    {
                        if (strcmp((const char*)pLocal7, "posix") || (long long)nLocal3 != strlen("posix"))
                        {
                            pLocal10 = (Object_14534F4F0_3*)sub_000000014533DA20((void*)16);
                            if (!pLocal10)
                            {
                                pArg6->n00 = 7;
                                break;
                            }
                            pLocal10->p00 = pLocal7;
                            if (!(char)sub_000000014534EA10((Object_14534EA10**)(&pLocal6), (Object_14534EA10*)pLocal10))
                            {
                                sub_000000014533DB30(pLocal10);
                                if (nArg4)
                                {
                                    pArg6->n00 = 1;
                                    break;
                                }
                            }
                        }
                        else
                        {
                            pArg5->n00 = 1;
                        }
                    }
                    else
                    {
                        if (nArg4)
                        {
                            pArg6->n00 = 1;
                            break;
                        }
                        else
                        {
                            if ((char)sub_000000014534E8B0(pLocal7, -1))
                            {
                                break;
                            }
                        }
                    }
                }
                pLocal7 = 0;
            }
            else
            {
                if (!pLocal7)
                {
                    pLocal7 = (void*)nLocal8;
                }
            }
            ++nLocal8;
        }
        if (pArg6->n00 <= 0 && pLocal6)
        {
            pLocal10 = (Object_14534F4F0_3*)pLocal6;
            while (pLocal10)
            {
                if (nLocal2 < nArg3)
                {
                    ((unsigned char*)pArg2)[nLocal2] = 45;
                }
                ++nLocal2;
                int nLocal11 = (int)strlen((const char*)pLocal10->p00);
                if (nLocal2 < nArg3)
                {
                    sub_000000014533D970(pLocal10->p00, (void*)1);
                    memcpy(&((char*)pArg2)[nLocal2], pLocal10->p00, (long long)sub_0000000145349820(nLocal11, nArg3 - nLocal2));
                }
                nLocal2 += nLocal11;
                pLocal10 = (Object_14534F4F0_3*)pLocal10->p08;
            }
        }
        pLocal10 = (Object_14534F4F0_3*)pLocal6;
        while (pLocal10)
        {
            void* pLocal12 = pLocal10->p08;
            sub_000000014533DB30(pLocal10);
            pLocal10 = (Object_14534F4F0_3*)pLocal12;
        }
        if (pArg6->n00 > 0)
        {
            return 0;
        }
    }
    sub_0000000143406590((unsigned char*)pArg2, nArg3, nLocal2, (int*)pArg6);
    return nLocal2;
}

// iblis: lang:c
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
typedef struct Object_14323D990 Object_14323D990;
typedef struct Object_14323D990_1 Object_14323D990_1;
typedef struct Object_143242E70 Object_143242E70;

struct Object_14323D990
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    int n18;                            // 0x18
};
struct Object_14323D990_1
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
};

void sub_0000000143242BD0(void*, unsigned char*);   // 0x0000000143242BD0
int sub_0000000143242C90(unsigned char**, unsigned char*);   // 0x0000000143242C90
int sub_0000000143242E70(Object_143242E70*, void*);   // 0x0000000143242E70
int sub_0000000143242F70(void*, void*);   // 0x0000000143242F70

// 0x000000014323D990
void sub_000000014323D990(Object_14323D990* pArg1)
{
    unsigned long long nLocal1 = (unsigned long long)pArg1->p00;
    void* pLocal2 = pArg1->p10;
    int nLocal3 = 0;
    sub_0000000143242BD0(&nLocal1, (unsigned char*)pLocal2);
    if ((void*)nLocal1 >= pLocal2)
    {
    }
    else
    {
        if (((Object_14323D990_1*)nLocal1)->n00 == 91 || ((Object_14323D990_1*)nLocal1)->n00 == 93)
        {
            ++nLocal1;
        }
        else
        {
            if (((Object_14323D990_1*)nLocal1)->n00 == 123)
            {
                nLocal3 = sub_0000000143242F70(&nLocal1, pLocal2);
            }
            else
            {
                if (((Object_14323D990_1*)nLocal1)->n00 == 40)
                {
                    nLocal3 = sub_0000000143242C90((unsigned char**)(&nLocal1), (unsigned char*)pLocal2);
                }
                else
                {
                    if (((Object_14323D990_1*)nLocal1)->n00 == 60)
                    {
                        if ((void*)(nLocal1 + 1) < pLocal2 && ((Object_14323D990_1*)nLocal1)->n01 == 60)
                        {
                            ++nLocal1;
                            ++nLocal1;
                        }
                        else
                        {
                            nLocal3 = sub_0000000143242E70((Object_143242E70*)(&nLocal1), pLocal2);
                        }
                    }
                    else
                    {
                        if (((Object_14323D990_1*)nLocal1)->n00 == 62)
                        {
                            ++nLocal1;
                            if ((void*)nLocal1 >= pLocal2 || ((Object_14323D990_1*)nLocal1)->n00 != 62)
                            {
                                do
                                {
                                } while (0);
                                nLocal3 = 3;
                                goto L_323DC2D;
                            }
                            ++nLocal1;
                        }
                        else
                        {
                            if (((Object_14323D990_1*)nLocal1)->n00 == 47)
                            {
                                ++nLocal1;
                            }
                            while ((void*)nLocal1 < pLocal2)
                            {
                                if (((Object_14323D990_1*)nLocal1)->n00 == 32 || ((Object_14323D990_1*)nLocal1)->n00 == 13 || ((Object_14323D990_1*)nLocal1)->n00 == 10 || ((Object_14323D990_1*)nLocal1)->n00 == 9 || ((Object_14323D990_1*)nLocal1)->n00 == 12 || !((Object_14323D990_1*)nLocal1)->n00 || ((Object_14323D990_1*)nLocal1)->n00 == 47 || ((Object_14323D990_1*)nLocal1)->n00 == 40 || ((Object_14323D990_1*)nLocal1)->n00 == 41 || ((Object_14323D990_1*)nLocal1)->n00 == 60 || ((Object_14323D990_1*)nLocal1)->n00 == 62 || ((Object_14323D990_1*)nLocal1)->n00 == 91 || ((Object_14323D990_1*)nLocal1)->n00 == 93 || ((Object_14323D990_1*)nLocal1)->n00 == 123 || ((Object_14323D990_1*)nLocal1)->n00 == 125 || ((Object_14323D990_1*)nLocal1)->n00 == 37)
                                {
                                    break;
                                }
                                ++nLocal1;
                            }
                        }
                    }
                }
            }
        }
    }
L_323DC2D:;
    if ((void*)nLocal1 < pLocal2 && (void*)nLocal1 == pArg1->p00)
    {
        do
        {
        } while (0);
        nLocal3 = 3;
    }
    if ((void*)nLocal1 > pLocal2)
    {
        nLocal1 = (unsigned long long)pLocal2;
    }
    pArg1->n18 = nLocal3;
    pArg1->p00 = (void*)nLocal1;
}

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439B7A10;
struct Object_1439B8210;
struct Object_1439B7A30;
struct Object_1439B7A30_1;
struct Object_1439B7A30_2;
struct Object_1439B7A30_3;
struct Object_1439B7A30
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_1439B7A30_1
{
    int n00;                            // 0x00
};
struct Object_1439B7A30_2
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_1439B7A30_3
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};

void sub_00000001439B7260(void*, void*, void*);   // 0x00000001439B7260
bool sub_00000001439B7390(void*, int*, int*);   // 0x00000001439B7390
void sub_00000001439B74B0(void*, void*, void*, void*);   // 0x00000001439B74B0
void* sub_00000001439B7A10(Object_1439B7A10*);   // 0x00000001439B7A10
void* sub_00000001439B8210(Object_1439B8210*);   // 0x00000001439B8210
void sub_00000001439B85E0(void*, void*);   // 0x00000001439B85E0
bool sub_00000001439B86E0(void*, int, int);   // 0x00000001439B86E0

// 0x00000001439B7A30
void* sub_00000001439B7A30(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = (int*)pArg2 + (((long long)((char*)pArg3 - (char*)pArg2) >> 2 >> 1));
    sub_00000001439B74B0(pArg2, pLocal1, sub_00000001439B8210((Object_1439B8210*)pArg3), pArg4);
    Object_1439B7A30* pLocal2 = (Object_1439B7A30*)pLocal1;
    Object_1439B7A30_2* pLocal3 = (Object_1439B7A30_2*)sub_00000001439B7A10((Object_1439B7A10*)pLocal2);
    while (pArg2 < pLocal2 && !sub_00000001439B7390(&pArg4, (int*)sub_00000001439B8210((Object_1439B8210*)pLocal2), (int*)pLocal2) && !sub_00000001439B86E0(&pArg4, pLocal2->n00, ((Object_1439B7A30_1*)sub_00000001439B8210((Object_1439B8210*)pLocal2))->n00))
    {
        pLocal2 = (Object_1439B7A30*)((char*)pLocal2 - 4);
    }
    while (pLocal3 < pArg3 && !sub_00000001439B7390(&pArg4, (int*)pLocal3, (int*)pLocal2) && !sub_00000001439B86E0(&pArg4, pLocal2->n00, pLocal3->n00))
    {
        pLocal3 = (Object_1439B7A30_2*)(&pLocal3->n04);
    }
    Object_1439B7A30_3* pLocal4 = (Object_1439B7A30_3*)pLocal3;
    void* pLocal5 = pLocal2;
    for (;;)
    {
        for (; pLocal4 < pArg3; pLocal4 = (Object_1439B7A30_3*)(&pLocal4->n04))
        {
            if (sub_00000001439B7390(&pArg4, (int*)pLocal2, (int*)pLocal4))
            {
                continue;
            }
            else
            {
                if (sub_00000001439B86E0(&pArg4, pLocal4->n00, pLocal2->n00))
                {
                    break;
                }
                else
                {
                    if ((void*)pLocal3 != pLocal4)
                    {
                        sub_00000001439B85E0(pLocal3, pLocal4);
                        pLocal3 = (Object_1439B7A30_2*)(&pLocal3->n04);
                    }
                    else
                    {
                        pLocal3 = (Object_1439B7A30_2*)(&pLocal3->n04);
                    }
                }
            }
        }
        for (; pArg2 < pLocal5; pLocal5 = (char*)pLocal5 - 4)
        {
            if (sub_00000001439B7390(&pArg4, (int*)sub_00000001439B8210((Object_1439B8210*)pLocal5), (int*)pLocal2))
            {
                continue;
            }
            else
            {
                if (sub_00000001439B86E0(&pArg4, pLocal2->n00, ((Object_1439B7A30_1*)sub_00000001439B8210((Object_1439B8210*)pLocal5))->n00))
                {
                    break;
                }
                else
                {
                    pLocal2 = (Object_1439B7A30*)((char*)pLocal2 - 4);
                    if (pLocal2 != sub_00000001439B8210((Object_1439B8210*)pLocal5))
                    {
                        sub_00000001439B85E0(pLocal2, sub_00000001439B8210((Object_1439B8210*)pLocal5));
                    }
                }
            }
        }
        if (pLocal5 == pArg2 && pLocal4 == pArg3)
        {
            sub_00000001439B7260(pArg1, &pLocal2, &pLocal3);
            return pArg1;
        }
        if (pLocal5 == pArg2)
        {
            if ((void*)pLocal3 != pLocal4)
            {
                sub_00000001439B85E0(pLocal2, pLocal3);
            }
            pLocal3 = (Object_1439B7A30_2*)(&pLocal3->n04);
            sub_00000001439B85E0(pLocal2, pLocal4);
            pLocal2 = (Object_1439B7A30*)(&pLocal2->n04);
            pLocal4 = (Object_1439B7A30_3*)(&pLocal4->n04);
        }
        else
        {
            if (pLocal4 == pArg3)
            {
                pLocal5 = (char*)pLocal5 - 4;
                pLocal2 = (Object_1439B7A30*)((char*)pLocal2 - 4);
                if (pLocal5 != pLocal2)
                {
                    sub_00000001439B85E0(pLocal5, pLocal2);
                }
                pLocal3 = (Object_1439B7A30_2*)((char*)pLocal3 - 4);
                sub_00000001439B85E0(pLocal2, pLocal3);
            }
            else
            {
                pLocal5 = (char*)pLocal5 - 4;
                sub_00000001439B85E0(pLocal4, pLocal5);
                pLocal4 = (Object_1439B7A30_3*)(&pLocal4->n04);
            }
        }
    }
}

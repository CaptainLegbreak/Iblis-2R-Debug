// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1441CA180;
struct Object_1441CA180_1;
struct Object_1441CA180_2;
struct Object_1441CA180_3;
struct Object_1441CA180
{
    void* p00;                          // 0x00
    char _unk0x08[0x18];
    void* p20;                          // 0x20
    char _unk0x28[0x40];
    void* p68;                          // 0x68
    char _unk0x70[0xFA0];
    int n1010;                          // 0x1010
    char _unk0x1014[0xABC];
    unsigned int n1AD0;                 // 0x1AD0
};
struct Object_1441CA180_1
{
    Object_1441CA180_3* p00;            // 0x00
    Object_1441CA180* p08;              // 0x08
};
struct Object_1441CA180_2
{
    unsigned long long n00;             // 0x00
};
struct Object_1441CA180_3
{
    int n00;                            // 0x00
};


// 0x00000001441CA180
int sub_00000001441CA180(void* pArg1, Object_1441CA180_2* pArg2, void* pArg3)
{
    Object_1441CA180_1* pLocal1 = (Object_1441CA180_1*)pArg3;
    if (pLocal1->p08->p20 && ((int (*)(void*, void*))pLocal1->p08->p20)(pLocal1, pLocal1->p08->p68))
    {
        pArg2->n00 = 0;
        pLocal1->p00->n00 = 4;
        return 0;
    }
    else
    {
        if (pArg2->n00 > 0)
        {
            if (pLocal1->p08->n1010 && pLocal1->p08->n1AD0 > 20)
            {
                pLocal1->p00->n00 = 7;
                return 0;
            }
            else
            {
                int nLocal2 = ((int (*)(void*, void*, void*, void*))pLocal1->p08->p00)(pLocal1, pArg1, pArg2, pLocal1->p08->p68);
                if (nLocal2 == 2)
                {
                    pLocal1->p00->n00 = 7;
                    return 0;
                }
                else
                {
                    if (!pArg2->n00)
                    {
                        if (nLocal2 == 1 || (pLocal1->p08->p20 && ((int (*)(void*, void*))pLocal1->p08->p20)(pLocal1, pLocal1->p08->p68)))
                        {
                            pLocal1->p00->n00 = 4;
                            return 0;
                        }
                        else
                        {
                            return 1;
                        }
                    }
                    else
                    {
                        return 1;
                    }
                }
            }
        }
        else
        {
            pLocal1->p00->n00 = 7;
            return 0;
        }
    }
}

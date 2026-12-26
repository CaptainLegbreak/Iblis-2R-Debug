// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1438066C0;
struct Object_143806F20;
struct Object_143805950;
struct Object_143805950_1;
struct Object_143805950_2;
struct Object_143805950
{
    char _unk0x00[0x8];
    unsigned int n08;                   // 0x08
    char _unk0x0C[0x24];
    void* p30;                          // 0x30
};
struct Object_143805950_1
{
    Object_143805950_2* p00;            // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    unsigned int n10;                   // 0x10
    char _unk0x14[0x60];
    int n74;                            // 0x74
    int n78;                            // 0x78
};
struct Object_143805950_2
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};

bool sub_00000001438066C0(Object_1438066C0*);   // 0x00000001438066C0
bool sub_0000000143806F20(Object_143806F20*);   // 0x0000000143806F20

// 0x0000000143805950
int sub_0000000143805950(Object_143805950* pArg1, int nArg2)
{
    if (!pArg1)
    {
        return -2;
    }
    Object_143805950_1* pLocal1 = (Object_143805950_1*)pArg1->p30;
    if (!pLocal1)
    {
        return -2;
    }
    if ((void*)pLocal1->p00 != pArg1)
    {
        return -2;
    }
L_38059A8:;
    switch (pLocal1->n08)
    {
    case 1:
        return -1;
        unsigned char nLocal2;
    case 2:
    {
        if (!nArg2)
        {
            nLocal2 = (unsigned char)sub_0000000143806F20((Object_143806F20*)pArg1);
            return nLocal2 ? 1 : -2;
        }
        else
        {
            if (nArg2 == 1)
            {
                pLocal1->n10 = pArg1->n08;
                pLocal1->n08 = 3;
                goto L_38059A8;
            }
            else
            {
                if (nArg2 == 2)
                {
                    pLocal1->n10 = pArg1->n08;
                    pLocal1->n08 = 4;
                    goto L_38059A8;
                }
                else
                {
                    return -2;
                }
            }
        }
    }
    case 3:
    {
        if (nArg2 != 1)
        {
            return -1;
        }
        if (pLocal1->n10 != pLocal1->p00->n08)
        {
            return -1;
        }
        nLocal2 = (unsigned char)sub_0000000143806F20((Object_143806F20*)pArg1);
        if (pLocal1->n10 > 0 || !sub_00000001438066C0((Object_1438066C0*)pLocal1) || pLocal1->n78 < pLocal1->n74)
        {
            return 2;
        }
        pLocal1->n08 = 2;
        return 1;
    }
    case 4:
    {
        if (nArg2 != 2)
        {
            return -1;
        }
        if (pLocal1->n10 != pLocal1->p00->n08)
        {
            return -1;
        }
        nLocal2 = (unsigned char)sub_0000000143806F20((Object_143806F20*)pArg1);
        if (!nLocal2)
        {
            return -1;
        }
        if (pLocal1->n10 > 0 || !sub_00000001438066C0((Object_1438066C0*)pLocal1) || pLocal1->n78 < pLocal1->n74)
        {
            return 3;
        }
        pLocal1->n08 = 1;
        return 4;
    }
    default:
        return 0;
    }
}

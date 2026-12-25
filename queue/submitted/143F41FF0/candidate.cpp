// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143F40390_1;
struct Object_143F40390_3;
struct Object_143F41FF0;
struct Object_143F41FF0_1;
struct Object_143F41FF0
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_143F41FF0_1
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};

void* sub_0000000140699530(void*);   // 0x0000000140699530
void* sub_0000000140699710(void*);   // 0x0000000140699710
bool sub_000000014158EA50();   // 0x000000014158EA50
void sub_000000014158F900();   // 0x000000014158F900
void sub_0000000143F3FEB0(Object_143F40390_3*, Object_143F40390_1*);   // 0x0000000143F3FEB0
void sub_0000000143F42110(void*);   // 0x0000000143F42110
void sub_0000000143F421A0(void*);   // 0x0000000143F421A0

// 0x0000000143F41FF0
void sub_0000000143F41FF0(void* pArg1, Object_143F41FF0* pArg2)
{
    Object_143F41FF0_1* pLocal1 = (Object_143F41FF0_1*)sub_0000000140699530(pArg2);
    unsigned char nLocal2 = 0;
    if (!sub_000000014158EA50())
    {
        switch ((long long)sub_0000000140699710(&pArg2->n88))
        {
        case 2180753121668318612:
        {
            switch (pLocal1->n10)
            {
            case 15:
            {
                nLocal2 = 1;
                sub_0000000143F421A0(pArg1);
                break;
            }
            case 16:
            {
                nLocal2 = 1;
                sub_0000000143F42110(pArg1);
            }
            }
            break;
        }
        case 895259893142583768:
        {
            switch (pLocal1->n10)
            {
            case 38:
            {
                nLocal2 = 1;
                sub_0000000143F421A0(pArg1);
                break;
            }
            case 40:
            {
                nLocal2 = 1;
                sub_0000000143F42110(pArg1);
            }
            }
        }
        }
    }
    if (nLocal2)
    {
        sub_000000014158F900();
        return;
    }
    sub_0000000143F3FEB0((Object_143F40390_3*)pArg1, (Object_143F40390_1*)pArg2);
}

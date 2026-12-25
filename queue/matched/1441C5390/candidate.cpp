// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1441C7740;
struct Object_1441C5390;
struct Object_1441C5390_1;
struct Object_1441C5390
{
    int n00;                            // 0x00
};
struct Object_1441C5390_1
{
    Object_1441C5390* p00;              // 0x00
};

int sub_00000001441C7740(Object_1441C7740*);   // 0x00000001441C7740
int sub_00000001441C7950(void*, void*, int);   // 0x00000001441C7950

// 0x00000001441C5390
int sub_00000001441C5390(Object_1441C5390_1* pArg1)
{
    while (true)
    {
        switch (pArg1->p00->n00)
        {
        case 0:
        case 1:
            return 0;
        case 2:
            if (!sub_00000001441C7740((Object_1441C7740*)pArg1))
            {
                return 1;
            }
            break;
        case 3:
            int nLocal1;
            if (!sub_00000001441C7950(pArg1, &nLocal1, 0))
            {
                return 0;
            }
            if (nLocal1)
            {
                return 1;
            }
            break;
        case 4:
        case 7:
            return 1;
        default:
            return 0;
        }
    }
}

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1441C7670;
struct Object_1441C7740;
struct Object_1441C5110;
struct Object_1441C5110_1;
struct Object_1441C5110
{
    int n00;                            // 0x00
};
struct Object_1441C5110_1
{
    Object_1441C5110* p00;              // 0x00
};

int sub_00000001441C5B10(Object_1441C7670*);   // 0x00000001441C5B10
int sub_00000001441C5D30(void*);   // 0x00000001441C5D30
int sub_00000001441C7740(Object_1441C7740*);   // 0x00000001441C7740
int sub_00000001441C7950(void*, void*, int);   // 0x00000001441C7950

// 0x00000001441C5110
int sub_00000001441C5110(Object_1441C5110_1* pArg1)
{
    while (true)
    {
        switch (pArg1->p00->n00)
        {
        case 0:
            if (!sub_00000001441C5B10((Object_1441C7670*)pArg1))
            {
                return 0;
            }
            break;
        case 1:
            if (!sub_00000001441C5D30(pArg1))
            {
                return 0;
            }
            else
            {
                return 1;
            }
        case 2:
            if (!sub_00000001441C7740((Object_1441C7740*)pArg1))
            {
                return 1;
            }
            break;
        case 3:
            int nLocal1;
            if (!sub_00000001441C7950(pArg1, &nLocal1, 1))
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

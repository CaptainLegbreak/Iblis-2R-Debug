// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1441C7670;
struct Object_1441C5210;
struct Object_1441C5210_1;
struct Object_1441C5210
{
    int n00;                            // 0x00
};
struct Object_1441C5210_1
{
    Object_1441C5210* p00;              // 0x00
};

int sub_00000001441C5B10(Object_1441C7670*);   // 0x00000001441C5B10
int sub_00000001441C5D30(void*);   // 0x00000001441C5D30

// 0x00000001441C5210
int sub_00000001441C5210(Object_1441C5210_1* pArg1)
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
            break;
        case 2:
        case 3:
        case 4:
        case 7:
            return 1;
        default:
            return 0;
        }
    }
}

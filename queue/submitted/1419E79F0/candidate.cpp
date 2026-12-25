// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419E79F0;
struct Object_1419E79F0_1;
struct Object_1419E79F0
{
    unsigned char n00;                  // 0x00
};
struct Object_1419E79F0_1
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140344610(void*);   // 0x0000000140344610
bool sub_00000001419E8700(void*, char*);   // 0x00000001419E8700

// 0x00000001419E79F0
void* sub_00000001419E79F0(unsigned long long nArg1, void* pArg2, unsigned char nArg3)
{
    for (;;)
    {
        if ((void*)nArg1 == pArg2)
        {
            return (void*)nArg1;
        }
        if (sub_00000001419E8700(&nArg3, (char*)nArg1))
        {
            break;
        }
        ++nArg1;
    }
    unsigned long long nLocal1 = nArg1;
    while ((++nArg1, (void*)nArg1 != pArg2))
    {
        if (!sub_00000001419E8700(&nArg3, (char*)nArg1))
        {
            ((Object_1419E79F0*)nLocal1)->n00 = ((Object_1419E79F0_1*)sub_0000000140344610((void*)nArg1))->n00;
            ++nLocal1;
        }
    }
    return (void*)nLocal1;
}

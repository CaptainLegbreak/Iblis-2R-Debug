// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437768E0;
struct Object_1437768E0
{
    char n00;                           // 0x00
};

void* sub_0000000143776500(unsigned long long, char);   // 0x0000000143776500

// 0x00000001437768E0
void* sub_00000001437768E0(void* pArg1, unsigned long long nArg2)
{
    unsigned long long nLocal1 = 0;
    while (((Object_1437768E0*)((char*)pArg1 + nLocal1))->n00 && sub_0000000143776500(nArg2, ((Object_1437768E0*)((char*)pArg1 + nLocal1))->n00))
    {
        ++nLocal1;
    }
    return (void*)nLocal1;
}

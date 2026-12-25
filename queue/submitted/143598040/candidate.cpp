// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_143597DB0;
struct Object_143597DB0_1;
struct Object_143598040;
struct Object_143598040
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x2F];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x5F];
    unsigned char n90;                  // 0x90
    char _unk0x91[0x17];
    unsigned char nA8;                  // 0xA8
};

bool sub_00000001434DC690(void*, void*);   // 0x00000001434DC690
bool sub_0000000143574580(void*);   // 0x0000000143574580
bool sub_0000000143597990(void*, void*, unsigned char);   // 0x0000000143597990
bool sub_0000000143597DB0(Object_143597DB0_1*, Object_143597DB0*, unsigned char);   // 0x0000000143597DB0

// 0x0000000143598040
unsigned char sub_0000000143598040(void* pArg1, Object_143598040* pArg2)
{
    E8 nLocal1 = (E8)0;
    if (!sub_0000000143574580(&pArg2->n00))
    {
        nLocal1 = (E8)(unsigned char)sub_0000000143597990(pArg1, pArg2, 0);
        if (nLocal1 != E8())
        {
            return (unsigned char)nLocal1;
        }
    }
    if (!sub_0000000143574580(&pArg2->n30))
    {
        nLocal1 = (E8)(unsigned char)sub_0000000143597990(pArg1, pArg2, 1);
        if (nLocal1 != E8())
        {
            return (unsigned char)nLocal1;
        }
    }
    if (sub_00000001434DC690(&pArg2->n90, (void*)""))
    {
        nLocal1 = (E8)(unsigned char)sub_0000000143597DB0((Object_143597DB0_1*)pArg1, (Object_143597DB0*)pArg2, 0);
        if (nLocal1 != E8())
        {
            return (unsigned char)nLocal1;
        }
    }
    if (sub_00000001434DC690(&pArg2->nA8, (void*)""))
    {
        nLocal1 = (E8)(unsigned char)sub_0000000143597DB0((Object_143597DB0_1*)pArg1, (Object_143597DB0*)pArg2, 1);
        if (nLocal1 != E8())
        {
            return (unsigned char)nLocal1;
        }
    }
    return 0;
}

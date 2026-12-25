// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403C4020;
struct Object_1403C49F0;
struct Object_1403C49F0
{
    unsigned char n00;                  // 0x00
};

int sub_00000001403C2E40();   // 0x00000001403C2E40
int sub_00000001403C4020(Object_1403C4020*);   // 0x00000001403C4020
bool sub_00000001403C4710(int);   // 0x00000001403C4710

// 0x00000001403C49F0
unsigned long long sub_00000001403C49F0(void* pArg1, unsigned long long nArg2, unsigned long long nArg3)
{
    void* pLocal1 = (void*)nArg2;
    void* pLocal2 = (void*)(nArg2 + nArg3);
    while ((void*)nArg2 < pLocal2)
    {
        int nLocal3 = sub_00000001403C4020((Object_1403C4020*)pArg1);
        if (nLocal3 == sub_00000001403C2E40())
        {
            break;
        }
        ((Object_1403C49F0*)nArg2)->n00 = (unsigned char)sub_00000001403C4710(nLocal3);
        ++nArg2;
    }
    return nArg2 - (long long)pLocal1;
}

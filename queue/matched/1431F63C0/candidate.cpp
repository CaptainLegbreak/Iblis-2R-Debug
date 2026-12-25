// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431F75C0;
struct Object_1431F7610;
struct Object_1431F63C0;
struct Object_1431F63C0_1;
struct Object_1431F63C0
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    unsigned long long n28;             // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    char _unk0x40[0x8];
    void* p48;                          // 0x48
    unsigned long long n50;             // 0x50
    unsigned char n58;                  // 0x58
    unsigned char n59;                  // 0x59
};
struct Object_1431F63C0_1
{
    unsigned char n00;                  // 0x00
};

int sub_00000001403C2E40();   // 0x00000001403C2E40
bool sub_00000001403C4710(int);   // 0x00000001403C4710
int sub_00000001431F6280(int);   // 0x00000001431F6280
void sub_00000001431F75C0(Object_1431F75C0*, void*, void*, void*);   // 0x00000001431F75C0
void sub_00000001431F7610(Object_1431F7610*, void*, void*);   // 0x00000001431F7610
void* sub_00000001437D56A0(void*);   // 0x00000001437D56A0
extern "C" unsigned long long fwrite(const void*, unsigned long long, unsigned long long, void*);

// 0x00000001431F63C0
int sub_00000001431F63C0(Object_1431F63C0* pArg1, int nArg2)
{
    if (!pArg1->p38)
    {
        return sub_00000001403C2E40();
    }
    if (!pArg1->p20)
    {
        if (pArg1->n50)
        {
            if (!pArg1->p48)
            {
                void* pLocal1 = sub_00000001437D56A0((void*)pArg1->n50);
                pArg1->p48 = pLocal1;
            }
            sub_00000001431F7610((Object_1431F7610*)pArg1, pArg1->p48, (char*)pArg1->p48 + pArg1->n50 + -1);
        }
        else
        {
            sub_00000001431F7610((Object_1431F7610*)pArg1, &pArg1->n58, &pArg1->n59);
        }
        sub_00000001431F75C0((Object_1431F75C0*)pArg1, 0, 0, 0);
    }
    if (nArg2 != sub_00000001403C2E40())
    {
        ((Object_1431F63C0_1*)pArg1->n28)->n00 = (unsigned char)sub_00000001403C4710(nArg2);
        ++pArg1->n28;
    }
    if ((void*)pArg1->n28 >= pArg1->p30 || nArg2 == sub_00000001403C2E40())
    {
        unsigned long long nLocal2 = pArg1->n28 - (long long)pArg1->p20;
        if (fwrite(pArg1->p20, 1, nLocal2, pArg1->p38) == nLocal2)
        {
            nArg2 = sub_00000001431F6280(nArg2);
        }
        else
        {
            nArg2 = sub_00000001403C2E40();
        }
        sub_00000001431F7610((Object_1431F7610*)pArg1, pArg1->p20, pArg1->p30);
    }
    if (!pArg1->n50)
    {
        sub_00000001431F7610((Object_1431F7610*)pArg1, 0, 0);
    }
    return nArg2;
}

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143694BA0;
struct Object_1436C88E0;
struct Object_1436C88E0_1;
struct Object_1436C88E0_2;
struct Object_1436C88E0_3;
struct Object_1436C88E0
{
    char _unk0x00[0x1B8];
    void* p1B8;                         // 0x1B8
    char _unk0x1C0[0x920];
    unsigned char nAE0;                 // 0xAE0
    char _unk0xAE1[0x6F7];
    void* p11D8;                        // 0x11D8
};
struct Object_1436C88E0_1
{
    char n00;                           // 0x00
};
struct Object_1436C88E0_2
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
};
struct Object_1436C88E0_3
{
    unsigned char n00;                  // 0x00
};

extern char gpfn_00000001418A86E8[];   // 0x0000000149ADA078
// iblis: differs only its bytes are used here
extern char g_0000000149AE3300[];   // 0x0000000149AE3300
void sub_0000000143694BA0(Object_143694BA0*, void*, ...);   // 0x0000000143694BA0
int sub_00000001436C7180(void*, void*, void*, void*, void*, int);   // 0x00000001436C7180
int sub_00000001436C8850(void*, int, unsigned char);   // 0x00000001436C8850
int sub_0000000143B26F30(void*, int, ...);   // 0x0000000143B26F30

// 0x00000001436C88E0
int sub_00000001436C88E0(Object_1436C88E0* pArg1, Object_1436C88E0_3* pArg2)
{
    Object_1436C88E0_2* pLocal2 = (Object_1436C88E0_2*)pArg1->p1B8;
    void* pLocal3;
    unsigned long long nLocal4;
    int nLocal1 = sub_00000001436C7180(pArg1, pArg1->p11D8, 0, &pLocal3, &nLocal4, 4);
    if (nLocal1)
    {
        return nLocal1;
    }
    unsigned long long nLocal5 = (unsigned long long)pLocal3;
    if ((char)((unsigned char*)((void*)nLocal5))[0] == 47 && (char)((unsigned char*)((void*)nLocal5))[1] && ((char)((unsigned char*)((void*)nLocal5))[2] == 58 || (char)((unsigned char*)((void*)nLocal5))[2] == 124))
    {
        ((unsigned char*)((void*)nLocal5))[2] = 58;
        ++nLocal5;
        --nLocal4;
    }
    unsigned long long nLocal6 = 0;
    for (; nLocal6 < nLocal4; ++nLocal6)
    {
        if (((Object_1436C88E0_1*)(nLocal5 + nLocal6))->n00 == 47)
        {
            ((Object_1436C88E0_1*)(nLocal5 + nLocal6))->n00 = 92;
        }
        else
        {
            if (!((Object_1436C88E0_1*)(nLocal5 + nLocal6))->n00)
            {
                do
                {
                    ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal3);
                    pLocal3 = 0;
                } while (false);
                return 3;
            }
        }
    }
    int nLocal7 = sub_0000000143B26F30((void*)nLocal5, 0x8000);
    pLocal2->p00 = (void*)nLocal5;
    pLocal2->p08 = pLocal3;
    pLocal2->n10 = nLocal7;
    if (!pArg1->nAE0 && nLocal7 == -1)
    {
        sub_0000000143694BA0((Object_143694BA0*)pArg1, g_0000000149AE3300, pArg1->p11D8);
        sub_00000001436C8850(pArg1, 37, 0);
        return 37;
    }
    pArg2->n00 = 1;
    return 0;
}

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_1435B36C0;
struct Object_1435ECE70;
struct Object_1435B3360;
struct Object_1435B3360_1;
struct Object_1435B3360_2;
struct Object_1435B3360
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x4];
    unsigned char n14;                  // 0x14
    unsigned char n15;                  // 0x15
    unsigned char n16;                  // 0x16
    char _unk0x17[0x1];
    unsigned int n18;                   // 0x18
    char _unk0x1C[0x2];
    unsigned char n1E;                  // 0x1E
    unsigned char n1F;                  // 0x1F
    void* p20;                          // 0x20
};
struct Object_1435B3360_1
{
    char a00[16];
    void* p10;                          // 0x10
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    unsigned int n24;                   // 0x24
};
struct Object_1435B3360_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x4];
    unsigned char n05;                  // 0x05
};

struct Object_1435ED140
{
    bool sub_00000001435ED140(unsigned int);   // 0x00000001435ED140
    void* _unk0x00[1];
};
struct Object_1435B3DF0
{
    Object_1435B3DF0();   // 0x00000001435B3DF0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
int sub_0000000143549000(void*);   // 0x0000000143549000
unsigned long long sub_000000014356B0E0(void*);   // 0x000000014356B0E0
int sub_00000001435B36C0(Object_1435B36C0*);   // 0x00000001435B36C0
int sub_00000001435B3AB0(int);   // 0x00000001435B3AB0
void sub_00000001435B3EA0(void*, int);   // 0x00000001435B3EA0
bool sub_00000001435ECE70(Object_1435ECE70*, void*);   // 0x00000001435ECE70
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001435B3360
bool sub_00000001435B3360(Object_1435B3360* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (!pArg3)
    {
        return false;
    }
    unsigned long long nLocal1 = (unsigned long long)((char*)pArg1->p08 + (unsigned int)sub_00000001435B3AB0(pArg1->n14));
    unsigned int nLocal2 = sub_00000001435B36C0((Object_1435B36C0*)pArg1);
    E8 nLocal3 = (E8)(unsigned char)sub_00000001435ECE70((Object_1435ECE70*)pArg1->p20, pArg2);
    if (nLocal3 != E8())
    {
        return *(bool*)&nLocal3;
    }
    unsigned int nLocal4 = 0;
    for (; nLocal4 < pArg1->n18; ++nLocal4)
    {
        if (!((Object_1435ED140*)pArg1->p20)->sub_00000001435ED140(nLocal4))
        {
            nLocal1 += (unsigned long long)nLocal2;
            continue;
        }
        Object_1435B3360_1 tLocal5;
        ((Object_1435B3DF0*)(&tLocal5))->Object_1435B3DF0::Object_1435B3DF0();
        memcpy(&tLocal5, (const void*)nLocal1, (unsigned long long)(unsigned int)pArg1->n15);
        if ((unsigned long long)(unsigned int)pArg1->n15 < 16)
        {
            sub_00000001403361E0(&tLocal5.a00[(unsigned int)pArg1->n15], (void*)(16 - (unsigned long long)(unsigned int)pArg1->n15));
        }
        nLocal1 += (unsigned long long)(unsigned int)pArg1->n15;
        tLocal5.p10 = (void*)sub_000000014356B0E0((void*)nLocal1);
        nLocal1 += 5;
        tLocal5.n18 = ((Object_1435B3360_2*)nLocal1)->n00;
        ++nLocal1;
        tLocal5.n18 -= pArg1->n1F;
        if (pArg1->n16)
        {
            tLocal5.n1C = sub_0000000143549000((void*)nLocal1);
            nLocal1 += 4;
        }
        if (pArg1->n14 >= 2)
        {
            tLocal5.n20 = 0;
            unsigned char nLocal6 = 0;
            for (; nLocal6 < pArg1->n1E; ++nLocal6)
            {
                sub_00000001435B3EA0(&tLocal5.n20, ((unsigned char*)((void*)nLocal1))[(unsigned int)nLocal6] << (pArg1->n1E - nLocal6) * 8 - 8);
            }
            nLocal1 += (unsigned long long)(unsigned int)pArg1->n1E;
        }
        tLocal5.n24 = nLocal4;
        if (!((bool (*)(void*, void*))pArg3)(pArg4, &tLocal5))
        {
            break;
        }
    }
    return false;
}

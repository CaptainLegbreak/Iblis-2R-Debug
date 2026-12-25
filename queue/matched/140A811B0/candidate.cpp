// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140A81330;
struct Object_140A813E0;
struct Object_140A811B0;
struct Object_140A811B0_1;
struct Object_140A811B0_2;
struct Object_140A811B0_3;
struct Object_140A811B0_4;
struct Object_140A811B0
{
    void* _unk0x00[3];
};
struct Object_140A811B0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_140A811B0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_140A811B0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_140A811B0_4
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140381E10(void*);   // 0x0000000140381E10
void sub_0000000140485710(void*, void*, void*);   // 0x0000000140485710
void* sub_0000000140503460(void*, void*);   // 0x0000000140503460
void* sub_0000000140A81330(Object_140A81330*, long long);   // 0x0000000140A81330
void sub_0000000140A813E0(Object_140A813E0*);   // 0x0000000140A813E0
bool sub_0000000140A81490(int*, unsigned char);   // 0x0000000140A81490
void* sub_0000000140A81520(void*);   // 0x0000000140A81520

// 0x0000000140A811B0
void* sub_0000000140A811B0(unsigned long long nArg1, void* pArg2, int nArg3)
{
    Object_140A811B0 tLocal1;
    sub_0000000140A81330((Object_140A81330*)(&tLocal1), (long long)sub_0000000140503460((void*)nArg1, pArg2));
    unsigned long long nLocal2 = (unsigned long long)sub_0000000140A81520(&tLocal1);
    unsigned long long nLocal3 = nArg1;
    for (; (void*)nArg1 != pArg2; ++nArg1)
    {
        if (sub_0000000140A81490(&nArg3, ((Object_140A811B0_1*)nArg1)->n00))
        {
            if (nLocal3 != nArg1)
            {
                ((Object_140A811B0_2*)nLocal3)->n00 = ((Object_140A811B0_3*)sub_0000000140381E10((void*)nArg1))->n00;
            }
            ++nLocal3;
        }
        else
        {
            ((Object_140A811B0_4*)nLocal2)->n00 = ((Object_140A811B0_3*)sub_0000000140381E10((void*)nArg1))->n00;
            ++nLocal2;
        }
    }
    sub_0000000140485710(sub_0000000140A81520(&tLocal1), (void*)nLocal2, (void*)nLocal3);
    void* pLocal4 = (void*)nLocal3;
    sub_0000000140A813E0((Object_140A813E0*)(&tLocal1));
    return pLocal4;
}

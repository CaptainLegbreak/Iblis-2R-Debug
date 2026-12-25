// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143705BD0;
struct Object_143705BD0_1;
struct Object_143705BD0_2;
struct Object_143705BD0
{
    void* _unk0x00[8];
};
struct Object_143705BD0_1
{
    long long _unk0x00[8];
};
struct Object_143705BD0_2
{
    char n00;                           // 0x00
};

void SStrCopySafe(void*, void*, long long);   // 0x00000001403358A0
// iblis: differs the caller passes 8 bytes
int sub_00000001437070E0(void*);   // 0x00000001437070E0
int sub_0000000143AB13A0(int);   // 0x0000000143AB13A0

// 0x0000000143705BD0
void sub_0000000143705BD0(void* pArg1, unsigned int nArg2)
{
    Object_143705BD0 tLocal1;
    if (sub_00000001437070E0(&tLocal1))
    {
        Object_143705BD0_1 tLocal3;
        unsigned long long nLocal2 = (unsigned long long)(&tLocal3);
        while (sub_0000000143AB13A0(((Object_143705BD0_2*)nLocal2)->n00))
        {
            ++nLocal2;
        }
        SStrCopySafe(pArg1, (void*)nLocal2, (unsigned long long)nArg2);
        return;
    }
    SStrCopySafe(pArg1, (void*)"(UNKNOWN)", (unsigned long long)nArg2);
}

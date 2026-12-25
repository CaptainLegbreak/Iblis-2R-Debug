// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Element_140B491D0;
struct Object_140B49230;
struct Object_140B4B440;
struct Object_140B3F9D0;
struct Object_140B3F9D0_1;
struct Object_140B3F9D0_2;
struct Object_140B3F9D0_3;
struct Object_140B3F9D0_4;
struct Object_140B3F9D0_5;
struct Object_140B3F9D0_6;
struct Object_140B3F9D0_7;
struct Object_140B3F9D0
{
    void* _unk0x00[2];
};
struct Object_140B3F9D0_1
{
    long long _unk0x00[2];
};
struct Object_140B3F9D0_2
{
    void* _unk0x00[2];
};
struct Object_140B3F9D0_3
{
    long long _unk0x00[6];
};
struct Object_140B3F9D0_4
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_140B3F9D0_5
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
};
struct Object_140B3F9D0_6
{
    long long _unk0x00[2];
};
struct Object_140B3F9D0_7
{
    void* _unk0x00[3];
};

struct Array_140B491D0
{
    Element_140B491D0& operator[](unsigned long long);   // 0x0000000140B491D0
    void* _unk0x00[1];
};
extern char g_0000000149E92BC0[];   // 0x0000000149E92BC0
extern char g_0000000149E92C10[];   // 0x0000000149E92C10
void* sub_0000000140396840(void*);   // 0x0000000140396840
void* sub_00000001403E5730(void*);   // 0x00000001403E5730
void* sub_0000000140548540(void*, void*, void*);   // 0x0000000140548540
bool sub_000000014054AB00(void*);   // 0x000000014054AB00
void sub_000000014054BA60(char*);   // 0x000000014054BA60
int sub_0000000140B47AB0(void*);   // 0x0000000140B47AB0
void sub_0000000140B47CA0(void*, void*);   // 0x0000000140B47CA0
void* sub_0000000140B49230(Object_140B49230*, unsigned int);   // 0x0000000140B49230
void* sub_0000000140B4B440(Object_140B4B440*, void*);   // 0x0000000140B4B440
void* sub_0000000140B4C720(void*);   // 0x0000000140B4C720
void* sub_0000000140B4C940(void*);   // 0x0000000140B4C940
void* sub_0000000140B4DB60(void*);   // 0x0000000140B4DB60
int sub_00000001437763E0(unsigned char*, unsigned char*);   // 0x00000001437763E0
int sub_0000000143776460(unsigned char*, unsigned char*, long long);   // 0x0000000143776460

// 0x0000000140B3F9D0
void* sub_0000000140B3F9D0(void* pArg1, void* pArg2)
{
    Object_140B3F9D0 tLocal1;
    sub_0000000140548540(&tLocal1, 0, 0);
    char aLocal2[160];
    sub_0000000140B47CA0(aLocal2, pArg2);
    sub_000000014054BA60((char*)aLocal2);
    unsigned char nLocal3 = 5;
    unsigned char nLocal4 = 0;
    for (; (unsigned int)nLocal4 < (unsigned int)sub_0000000140B47AB0(g_0000000149E92BC0); ++nLocal4)
    {
        void* pLocal5 = sub_00000001403E5730((Object_140B3F9D0_1*)g_0000000149E92BC0 + ((unsigned int)nLocal4));
        void* pLocal6 = sub_0000000140396840((Object_140B3F9D0_1*)g_0000000149E92BC0 + ((unsigned int)nLocal4));
        if (!sub_0000000143776460((unsigned char*)aLocal2, (unsigned char*)pLocal6, (long long)pLocal5))
        {
            nLocal3 = nLocal4;
            break;
        }
    }
    if ((void*)(unsigned long long)(unsigned int)nLocal3 < sub_0000000140B4DB60(g_0000000149E92C10) && !sub_000000014054AB00(&((Array_140B491D0*)g_0000000149E92C10)->operator[]((unsigned long long)(unsigned int)nLocal3)))
    {
        void* pLocal7 = &((Array_140B491D0*)g_0000000149E92C10)->operator[]((unsigned long long)(unsigned int)nLocal3);
        void* pLocal8 = &aLocal2[(long long)sub_00000001403E5730((Object_140B3F9D0_1*)g_0000000149E92BC0 + ((unsigned int)nLocal3))];
        Object_140B3F9D0_2 tLocal9;
        sub_0000000140B4B440((Object_140B4B440*)pLocal7, &tLocal9);
        Object_140B3F9D0_5* pLocal10 = (Object_140B3F9D0_5*)sub_0000000140B4C720(&tLocal9);
        void* pLocal11 = sub_0000000140B4C940(&tLocal9);
        while (pLocal10 != pLocal11)
        {
            Object_140B3F9D0_4* pLocal12 = (Object_140B3F9D0_4*)(&((Object_140B3F9D0_3*)pLocal10)[(long long)((char*)pLocal11 - (char*)pLocal10) / 48 / 2]);
            if (sub_00000001437763E0(&pLocal12->n08, (unsigned char*)pLocal8) < 0)
            {
                pLocal10 = (Object_140B3F9D0_5*)pLocal12;
                pLocal10 = (Object_140B3F9D0_5*)(&pLocal10->n30);
            }
            else
            {
                pLocal11 = pLocal12;
            }
        }
        if (!sub_00000001437763E0(&pLocal10->n08, (unsigned char*)pLocal8))
        {
            void* pLocal13 = (void*)(unsigned long long)pLocal10->n04;
            void* pLocal14 = pLocal7;
            void* pLocal15 = sub_0000000140B49230((Object_140B49230*)pLocal14, pLocal10->n00);
            Object_140B3F9D0_7 tLocal16;
            *(Object_140B3F9D0_6*)(&tLocal1) = *(Object_140B3F9D0_6*)sub_0000000140548540(&tLocal16, pLocal15, pLocal13);
        }
    }
    *(Object_140B3F9D0_6*)pArg1 = *(Object_140B3F9D0_6*)(&tLocal1);
    return pArg1;
}

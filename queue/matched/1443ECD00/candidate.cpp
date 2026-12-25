// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443ECD00;
struct Object_1443ECD00_1;
struct Object_1443ECD00_2;
struct Object_1443ECD00_3;
struct Object_1443ECD00
{
    char _unk0x00[0x13];
};
struct Object_1443ECD00_1
{
    char _unk0x00[0x13];
};
struct Object_1443ECD00_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x12];
    unsigned char n13;                  // 0x13
};
struct Object_1443ECD00_3
{
    unsigned char n00;                  // 0x00
};

extern char g_0000000148A41270[];   // 0x0000000148A41270
int sub_00000001443EC490(void*, int);   // 0x00000001443EC490
int sub_00000001443EEA20(void*, int);   // 0x00000001443EEA20

// 0x00000001443ECD00
void sub_00000001443ECD00(void* pArg1, void* pArg2)
{
    int nLocal1 = 0;
    do
    {
        unsigned long long nLocal2 = (unsigned long long)((Object_1443ECD00*)g_0000000148A41270 + nLocal1);
        unsigned long long nLocal3 = (unsigned long long)(&((Object_1443ECD00_1*)pArg2)[nLocal1]);
        void* pLocal4 = (void*)(nLocal3 + 19);
        do
        {
            int nLocal5 = ((Object_1443ECD00_3*)nLocal2)->n00;
            int nLocal6 = sub_00000001443EEA20(pArg1, nLocal5);
            ++nLocal2;
            if (nLocal6)
            {
                unsigned char nLocal7 = (unsigned char)sub_00000001443EC490(pArg1, 7);
                int nLocal8;
                if (nLocal7)
                {
                    nLocal8 = nLocal7 << 1;
                }
                else
                {
                    nLocal8 = 1;
                }
                ((Object_1443ECD00_2*)nLocal3)->n00 = *(unsigned char*)((char*)&nLocal8 + 0);
            }
            ++nLocal3;
        } while ((void*)nLocal3 < pLocal4);
        ++nLocal1;
    } while (nLocal1 < 2);
}

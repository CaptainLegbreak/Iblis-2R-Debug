// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140FBE020;
struct Object_140FBC2D0;
struct Object_140FBC2D0_1;
struct Object_140FBC2D0_2;
struct Object_140FBC2D0
{
    long long _unk0x00[3];
};
struct Object_140FBC2D0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140FBC2D0_2
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};

extern char g_000000014A89FC80[];   // 0x000000014A89FC80
void* sub_000000014065CA70(int);   // 0x000000014065CA70
unsigned short sub_0000000140FBE020(Object_140FBE020*);   // 0x0000000140FBE020
void* sub_0000000140FC2300(void*, void*);   // 0x0000000140FC2300
void* sub_0000000140FC3C00(void*);   // 0x0000000140FC3C00

// 0x0000000140FBC2D0
unsigned short sub_0000000140FBC2D0(int nArg1)
{
    unsigned short nLocal1 = 0xFFFF;
    int nLocal2 = 0;
    for (; nLocal2 < 9; ++nLocal2)
    {
        int nLocal3 = 0;
        for (; (void*)(long long)nLocal3 < sub_0000000140FC3C00((Object_140FBC2D0*)g_000000014A89FC80 + nLocal2); ++nLocal3)
        {
            void* pLocal4 = (Object_140FBC2D0*)g_000000014A89FC80 + nLocal2;
            Object_140FBC2D0_1* pLocal5 = (Object_140FBC2D0_1*)sub_0000000140FC2300(pLocal4, (void*)(long long)nLocal3);
            if (pLocal5->n04 != 50)
            {
                if (pLocal5->n04 == nArg1)
                {
                    return sub_0000000140FBE020((Object_140FBE020*)pLocal5);
                }
            }
            else
            {
                if (sub_000000014065CA70(pLocal5->n00) && ((Object_140FBC2D0_2*)sub_000000014065CA70(pLocal5->n00))->n10 == nArg1)
                {
                    return sub_0000000140FBE020((Object_140FBE020*)pLocal5);
                }
            }
        }
    }
    return (unsigned short)nLocal1;
}

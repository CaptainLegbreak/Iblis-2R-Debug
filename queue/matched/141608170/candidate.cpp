// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405E4370_1;
struct Object_1405E4370_2;
struct Object_141608170;
struct Object_141608170
{
    char _unk0x00[0x658];
    int n658;                           // 0x658
    char _unk0x65C[0x128];
    unsigned char n784;                 // 0x784
};

int sub_00000001405E4370(Object_1405E4370_1*, Object_1405E4370_2*);   // 0x00000001405E4370
bool sub_00000001416D2C30(int, int);   // 0x00000001416D2C30
extern "C" unsigned long long strlen(const char*);

// 0x0000000141608170
unsigned char sub_0000000141608170(Object_141608170* pArg1, void* pArg2)
{
    unsigned char nLocal1 = 0;
    unsigned long long nLocal2 = strlen((const char*)pArg2);
    while (nLocal2 > 0)
    {
        int nLocal3 = sub_00000001405E4370((Object_1405E4370_1*)(&pArg2), (Object_1405E4370_2*)(&nLocal2));
        if (nLocal3 == 10)
        {
            if (!pArg1->n784)
            {
                nLocal1 = 1;
                break;
            }
        }
        else
        {
            if (!sub_00000001416D2C30(nLocal3, pArg1->n658))
            {
                nLocal1 = 1;
                break;
            }
        }
    }
    return (unsigned char)nLocal1;
}

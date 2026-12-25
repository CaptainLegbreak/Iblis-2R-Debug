// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1416ED580;
struct Object_1416ED580_1;
struct Object_1416ED580_2;
struct Object_1416ED580_3;
struct Object_1416ED580_4;
struct Object_1416ED580_5;
struct Object_1416ED580
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
    int n2C;                            // 0x2C
};
struct Object_1416ED580_1
{
    char _unk0x00[0xA];
    unsigned char n0A;                  // 0x0A
};
struct Object_1416ED580_2
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    Object_1416ED580_1* p10;            // 0x10
    char _unk0x18[0x10];
};
struct Object_1416ED580_3
{
    int n00;                            // 0x00
    int _unk0x04;
    void* _unk0x08[7];
    void* p40;                          // 0x40
    void* _unk0x48[2];
    int n58;                            // 0x58
    int _unk0x5C;
};
struct Object_1416ED580_4
{
    char n00;                           // 0x00
};
struct Object_1416ED580_5
{
    char _unk0x00[0x3];
    unsigned char n03;                  // 0x03
    char _unk0x04[0x4];
    unsigned short n08;                 // 0x08
};

extern int g_0000000149A21920;   // 0x0000000149A21920
extern int g_0000000149A21924;   // 0x0000000149A21924
extern char g_000000014ADC9060[];   // 0x000000014ADC9060
extern long long g_000000014ADC9350;   // 0x000000014ADC9350
extern char g_000000014ADC93D8[];   // 0x000000014ADC93D8
// iblis: differs only its bytes are used here
void sub_00000001410018E0(void*, int, int, int, int, int);   // 0x00000001410018E0
int sub_00000001416DBF40(void*);   // 0x00000001416DBF40
// iblis: differs the object is seen here through a placeholder type of this unit
bool sub_00000001416ECBC0(void*);   // 0x00000001416ECBC0
int sub_00000001416ECC40(char*);   // 0x00000001416ECC40
int sub_00000001416ED320(char*);   // 0x00000001416ED320

// 0x00000001416ED580
void sub_00000001416ED580(unsigned long long nArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, Object_1416ED580* pArg8)
{
    int nLocal1 = nArg2;
    if (pArg8)
    {
        if (pArg8->n28 == 1)
        {
            nArg2 -= nArg4 / 2;
        }
        else
        {
            if (pArg8->n28 == 2)
            {
                nArg2 -= nArg4;
            }
        }
        if (pArg8->n2C == 1)
        {
            nArg3 += ((Object_1416ED580_2*)g_000000014ADC9060)[g_0000000149A21920].p10->n0A * g_0000000149A21924 / 10 / 2;
        }
        else
        {
            if (!pArg8->n2C)
            {
                nArg3 += ((Object_1416ED580_2*)g_000000014ADC9060)[g_0000000149A21920].p10->n0A * g_0000000149A21924 / 10;
            }
        }
    }
    else
    {
        if (nArg6)
        {
            nArg2 += (nArg4 - sub_00000001416ED320((char*)nArg1)) / 2;
        }
    }
    Object_1416ED580_3 tLocal2 = {};
    tLocal2.p40 = ((Object_1416ED580_2*)g_000000014ADC9060)[g_0000000149A21920].p00;
    tLocal2.n58 = 0;
    while (((Object_1416ED580_4*)nArg1)->n00)
    {
        if (sub_00000001416ECBC0((void*)nArg1))
        {
            nArg5 = sub_00000001416ECC40((char*)(void*)nArg1 + g_000000014ADC9350 + -1);
            nArg1 += g_000000014ADC9350;
        }
        else
        {
            if (((Object_1416ED580_4*)nArg1)->n00 != 10)
            {
                int nLocal3 = sub_00000001416DBF40(&nArg1);
                Object_1416ED580_5* pLocal4 = (Object_1416ED580_5*)((void* (*)(int))((void*)(*(long long*)g_000000014ADC93D8)))(nLocal3);
                tLocal2.n00 = pLocal4->n08;
                sub_00000001410018E0(&tLocal2, nArg2, nArg3, -1, nArg7, nArg5);
                nArg2 += pLocal4->n03;
            }
            else
            {
                ++nArg1;
                if (nArg6)
                {
                    nArg2 = nLocal1 + (nArg4 - sub_00000001416ED320((char*)nArg1)) / 2;
                }
                else
                {
                    nArg2 = nLocal1;
                }
                nArg3 -= ((Object_1416ED580_2*)g_000000014ADC9060)[g_0000000149A21920].p10->n0A * g_0000000149A21924 / 10;
            }
        }
    }
}

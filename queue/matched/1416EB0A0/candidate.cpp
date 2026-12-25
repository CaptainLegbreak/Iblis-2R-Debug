// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1416DBF40;
struct Object_1416EB0A0;
struct Object_1416EB0A0_1;
struct Object_1416EB0A0
{
    char n00;                           // 0x00
};
struct Object_1416EB0A0_1
{
    char _unk0x00[0x3];
    unsigned char n03;                  // 0x03
};

extern long long g_000000014ADC9350;   // 0x000000014ADC9350
extern char g_000000014ADC93D8[];   // 0x000000014ADC93D8
// iblis: differs only its bytes are used here
int sub_00000001416DBF40(Object_1416DBF40*);   // 0x00000001416DBF40
bool sub_00000001416ECBC0(void*);   // 0x00000001416ECBC0

// 0x00000001416EB0A0
void* sub_00000001416EB0A0(unsigned long long nArg1, unsigned long long nArg2, int nArg3)
{
    void* pLocal1 = 0;
    unsigned long long nLocal2 = 0;
    while (((Object_1416EB0A0*)nArg1)->n00 && nLocal2 < nArg2)
    {
        if (((Object_1416EB0A0*)nArg1)->n00 != 10)
        {
            if (nArg3 == 1 && nLocal2 + g_000000014ADC9350 < nArg2 && sub_00000001416ECBC0((void*)nArg1))
            {
                nArg1 += g_000000014ADC9350;
                nLocal2 += g_000000014ADC9350;
                continue;
            }
            int nLocal3 = sub_00000001416DBF40((Object_1416DBF40*)(&nArg1));
            Object_1416EB0A0_1* pLocal4 = (Object_1416EB0A0_1*)((void* (*)(int))((void*)(*(long long*)g_000000014ADC93D8)))(nLocal3);
            pLocal1 = &((char*)pLocal1)[pLocal4->n03];
        }
        else
        {
            ++nArg1;
        }
        ++nLocal2;
    }
    return pLocal1;
}

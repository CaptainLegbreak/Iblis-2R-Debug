// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14159AAC0;
struct Object_14159AAC0_2;
struct Object_14159ABC0;
struct Object_1416858A0;
struct Object_1416858A0_1;
struct Object_141599E90;
struct Object_141599E90
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140699710(void*);   // 0x0000000140699710
void sub_000000014159A460(void*, void*);   // 0x000000014159A460
void sub_000000014159AAC0(Object_14159AAC0_2*, Object_14159AAC0*);   // 0x000000014159AAC0
void sub_000000014159ABC0(void*, Object_14159ABC0*);   // 0x000000014159ABC0
void sub_00000001416858A0(Object_1416858A0*, Object_1416858A0_1*);   // 0x00000001416858A0

// 0x0000000141599E90
void sub_0000000141599E90(void* pArg1, Object_141599E90* pArg2)
{
    switch ((unsigned long long)sub_0000000140699710(&pArg2->n00))
    {
    case -20336252288027814:
        sub_000000014159A460(pArg1, pArg2);
        return;
    case -3503573782212721110:
        sub_000000014159AAC0((Object_14159AAC0_2*)pArg1, (Object_14159AAC0*)pArg2);
        return;
    case 5395426454304153666:
        sub_000000014159ABC0(pArg1, (Object_14159ABC0*)pArg2);
        return;
    default:
        sub_00000001416858A0((Object_1416858A0*)pArg1, (Object_1416858A0_1*)pArg2);
    }
}

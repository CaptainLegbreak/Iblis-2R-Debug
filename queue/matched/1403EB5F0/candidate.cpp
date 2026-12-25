// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403EB5F0;
struct Object_1403EB5F0_1;
struct Object_1403EB5F0_2;
struct Object_1403EB5F0
{
    unsigned char n00;                  // 0x00
};
struct Object_1403EB5F0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1403EB5F0_2
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140352CE0(void*);   // 0x0000000140352CE0
void* sub_00000001403EB940(void*);   // 0x00000001403EB940

// 0x00000001403EB5F0
bool sub_00000001403EB5F0(Object_1403EB5F0_1* pArg1, void* pArg2)
{
    unsigned char nLocal1 = ((Object_1403EB5F0*)sub_00000001403EB940(pArg1))->n00;
    pArg1->n00 = ((Object_1403EB5F0_2*)sub_0000000140352CE0(pArg2))->n00;
    return *(bool*)&nLocal1;
}

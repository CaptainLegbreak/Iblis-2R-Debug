// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141573580;
struct Object_141573580_1;
struct Object_141573580_2;
struct Object_141573580
{
    int n00;                            // 0x00
};
struct Object_141573580_1
{
    int n00;                            // 0x00
};
struct Object_141573580_2
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};

int* sub_0000000140352C80(void*);   // 0x0000000140352C80
void* sub_0000000140352D60(void*);   // 0x0000000140352D60

// 0x0000000141573580
int sub_0000000141573580(Object_141573580_2* pArg1, void* pArg2)
{
    if (pArg1->n04)
    {
        void* pLocal1 = pArg1;
        return ((Object_141573580*)sub_0000000140352D60(pLocal1))->n00;
    }
    return ((Object_141573580_1*)sub_0000000140352C80(pArg2))->n00;
}

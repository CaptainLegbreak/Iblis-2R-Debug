// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404AAC70;
struct Object_1404AAC70_1;
struct Object_143D66750;
struct Object_143D66750
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_00000001404AAC70(Object_1404AAC70*, Object_1404AAC70_1*);   // 0x00000001404AAC70

// 0x0000000143D66750
void* sub_0000000143D66750_Arg(Object_143D66750* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    sub_00000001404AAC70((Object_1404AAC70*)pLocal1, (Object_1404AAC70_1*)pArg2);
    void* pLocal2 = &pArg1->n30;
    D2Value1414FAA90Strc(pLocal2, pArg3);
    return pArg1;
}

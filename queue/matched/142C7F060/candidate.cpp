// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142C7F060;
struct Object_142C7F060
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
    int n34;                            // 0x34
    unsigned char n38;                  // 0x38
    unsigned char n39;                  // 0x39
};

int sub_000000014066A710(void*);   // 0x000000014066A710

// 0x0000000142C7F060
void* sub_0000000142C7F060(Object_142C7F060* pArg1, int nArg2)
{
    pArg1->n30 = sub_000000014066A710((void*)"");
    pArg1->n34 = nArg2;
    pArg1->n38 = 0;
    pArg1->n39 = 0;
    return pArg1;
}

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433BADF0;
struct Object_1433BADF0_1;
struct Object_1433BADF0
{
    unsigned char n00;                  // 0x00
};
struct Object_1433BADF0_1
{
    unsigned char n00;                  // 0x00
};

int bcStrCmp(void*, void*);   // 0x00000001437763E0

// 0x00000001433BADF0
bool sub_00000001433BADF0(void* pArg1, Object_1433BADF0* pArg2, Object_1433BADF0_1* pArg3)
{
    return bcStrCmp(&pArg2->n00, &pArg3->n00) < 0;
}

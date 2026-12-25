// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433FFB90;
struct Object_1433FFB90
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000143400180(void*);   // 0x0000000143400180

// 0x00000001433FFB90
void* sub_00000001433FFB90(void* pArg1)
{
    Object_1433FFB90* pLocal1 = (Object_1433FFB90*)sub_0000000143400180(pArg1);
    return pLocal1 ? &pLocal1->n08 : 0;
}

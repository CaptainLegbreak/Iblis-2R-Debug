// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433FFBE0;
struct Object_1433FFBE0
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

void* sub_0000000143400180(void*);   // 0x0000000143400180

// 0x00000001433FFBE0
void* sub_00000001433FFBE0(void* pArg1)
{
    Object_1433FFBE0* pLocal1 = (Object_1433FFBE0*)sub_0000000143400180(pArg1);
    return pLocal1 ? &pLocal1->n20 : 0;
}

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14360C6E0;
struct Object_14360C6E0
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    unsigned char n30;                  // 0x30
};

void* sub_000000014360C610(void*);   // 0x000000014360C610

// 0x000000014360C6E0
void* sub_000000014360C6E0(Object_14360C6E0* pArg1)
{
    sub_000000014360C610(pArg1);
    pArg1->n28 = 0;
    pArg1->n2C = 0;
    pArg1->n30 = 0;
    return pArg1;
}

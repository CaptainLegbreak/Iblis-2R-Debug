// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14320C780;
struct Object_14320C780
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x3];
    int n8C;                            // 0x8C
    char _unk0x90[0x108];
    int n198;                           // 0x198
    int n19C;                           // 0x19C
};


// 0x000000014320C780
int sub_000000014320C780(void* pArg1)
{
    Object_14320C780* pLocal2 = (Object_14320C780*)pArg1;
    int nLocal1 = 0;
    pLocal2->n198 = -1;
    pLocal2->n19C = -1;
    pLocal2->n88 = 0;
    pLocal2->n8C = -1;
    return nLocal1;
}

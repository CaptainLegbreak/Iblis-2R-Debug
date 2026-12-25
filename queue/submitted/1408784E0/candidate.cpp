// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1408784E0;
struct Object_1408784E0_1;
struct Object_1408784E0
{
    char _unk0x00[0x68];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x2F];
    int n98;                            // 0x98
};
struct Object_1408784E0_1
{
    int n00;                            // 0x00
};

void sub_0000000140876C60(void*, void*, int);   // 0x0000000140876C60
void* sub_0000000140877460(void*, void*);   // 0x0000000140877460

// 0x00000001408784E0
void sub_00000001408784E0(Object_1408784E0* pArg1, void* pArg2)
{
    int nLocal1 = pArg1->n98;
    int nLocal2;
    sub_0000000140876C60(pArg2, &pArg1->n68, ((Object_1408784E0_1*)sub_0000000140877460(&nLocal2, &nLocal1))->n00);
}

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1451D59C0;
struct Object_1451D59C0_1;
struct Object_1451D59C0
{
    char _unk0x00[0xC0];
    unsigned char nC0;                  // 0xC0
};
struct Object_1451D59C0_1
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001403977C0(void*);   // 0x00000001403977C0
void* sub_0000000140941CE0(void*, void*, void*, void*);   // 0x0000000140941CE0

// 0x00000001451D59C0
int sub_00000001451D59C0(Object_1451D59C0* pArg1, void* pArg2, unsigned long long nArg3)
{
    void* pLocal1 = &pArg1->nC0;
    sub_0000000140941CE0(pLocal1, sub_00000001403977C0(&pArg1->nC0), pArg2, &((Object_1451D59C0_1*)((char*)pArg2 + nArg3))->n00);
    return 0;
}

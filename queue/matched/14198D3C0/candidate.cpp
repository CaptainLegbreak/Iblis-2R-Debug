// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14198D3C0;
struct Object_14198D3C0_1;
struct Object_14198D3C0
{
    int _unk0x00[33];
};
struct Object_14198D3C0_1
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};

void sub_000000014198D350(void*);   // 0x000000014198D350

// 0x000000014198D3C0
void* sub_000000014198D3C0(Object_14198D3C0_1* pArg1, unsigned char nArg2, void* pArg3)
{
    *(Object_14198D3C0*)pArg1 = *(Object_14198D3C0*)pArg3;
    sub_000000014198D350(&pArg1->n88);
    return pArg1;
}

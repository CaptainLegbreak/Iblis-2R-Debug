// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1448304F0;
struct Object_1448304F0
{
    long long _unk0x00[5];
};

void sub_0000000144830760(void*, void*, void*, void*);   // 0x0000000144830760
void* sub_0000000144835CC0(void*);   // 0x0000000144835CC0
unsigned char sub_0000000144A271D0(void*, void*);   // 0x0000000144A271D0
void* sub_0000000144BFB8B0(void*);   // 0x0000000144BFB8B0
void sub_0000000144BFB900(void*);   // 0x0000000144BFB900

// 0x00000001448304F0
void sub_00000001448304F0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1448304F0 tLocal1;
    sub_0000000144BFB8B0(&tLocal1);
    sub_0000000144A271D0(pArg2, &tLocal1);
    sub_0000000144830760(pArg1, &tLocal1, pArg3, sub_0000000144835CC0(pArg4));
    sub_0000000144BFB900(&tLocal1);
}

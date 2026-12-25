// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_14579C880;
struct Object_14579C880_1;
struct Object_14579C880
{
    long long _unk0x00[5];
};
struct Object_14579C880_1
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void sub_00000001403965F0(void*);   // 0x00000001403965F0

// 0x000000014579C880
void* sub_000000014579C880(Object_14579C880_1* pArg1, void* pArg2)
{
    Object_14579C880 tLocal1;
    D2Value1414FAA90Strc(&tLocal1, &pArg1->n30);
    sub_00000001403965F0(&pArg1->n30);
    sub_0000000140335390(pArg2, &tLocal1);
    FreeBuffer(*(Buffer*)(&tLocal1));
    return pArg2;
}

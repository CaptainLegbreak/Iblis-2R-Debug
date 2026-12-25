// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_14376CCF0;
struct Object_14376CCF0
{
    long long _unk0x00[5];
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void sub_0000000140381530(void*, void*, void*);   // 0x0000000140381530

// 0x000000014376CCF0
void* sub_000000014376CCF0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_14376CCF0 tLocal1;
    InlineString16(&tLocal1);
    void* pLocal2 = pArg3;
    sub_0000000140381530(&tLocal1, pArg2, pLocal2);
    pLocal2 = 0;
    sub_0000000140335390(pArg1, &tLocal1);
    FreeBuffer(*(Buffer*)(&tLocal1));
    return pArg1;
}

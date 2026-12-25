// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_14144B080;
struct Object_14144B080
{
    long long _unk0x00[5];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0

// 0x000000014144B080
void* sub_000000014144B080(void* pArg1, void* pArg2, void* pArg3)
{
    Object_14144B080 tLocal2;
    void* pLocal1 = D2Value1414FAA90Strc(&tLocal2, pArg2);
    D2Value1414FAA90Strc(pArg1, sub_000000014033D8E0(pLocal1, pArg3));
    FreeBuffer(*(Buffer*)(&tLocal2));
    return pArg1;
}

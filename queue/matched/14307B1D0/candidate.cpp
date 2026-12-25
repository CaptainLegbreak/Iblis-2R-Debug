// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_14307B1D0;
struct Object_14307B1D0
{
    long long _unk0x00[5];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_00000001403C2910(void*, void*);   // 0x00000001403C2910
void* sub_000000014087FFB0(void*, void*, unsigned char, void*);   // 0x000000014087FFB0

// 0x000000014307B1D0
void* sub_000000014307B1D0(void* pArg1, unsigned char nArg2, void* pArg3)
{
    int nLocal3;
    Object_14307B1D0 tLocal2;
    void* pLocal1 = sub_000000014087FFB0(&tLocal2, (void*)1, nArg2, sub_0000000140335370(&nLocal3));
    D2Value1414FAA90Strc(pArg1, sub_00000001403C2910(pLocal1, pArg3));
    FreeBuffer(*(Buffer*)(&tLocal2));
    return pArg1;
}

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_140A1FFF0;
struct Object_140A1FFF0
{
    long long _unk0x00[5];
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
bool sub_00000001403CE6C0(void*, void*, void*, int);   // 0x00000001403CE6C0

// 0x0000000140A1FFF0
void* sub_0000000140A1FFF0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140A1FFF0 tLocal1;
    InlineString16(&tLocal1);
    sub_00000001403CE6C0(pArg2, pArg3, &tLocal1, 0);
    sub_0000000140335390(pArg1, &tLocal1);
    FreeBuffer(*(Buffer*)(&tLocal1));
    return pArg1;
}

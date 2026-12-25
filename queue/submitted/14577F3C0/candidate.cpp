// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_14577F3C0;
struct Object_14577F3C0
{
    long long _unk0x00[5];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
bool sub_000000014034CF20(void*, void*);   // 0x000000014034CF20
void* substr(void*, void*, void*, void*);   // 0x000000014039A230

// 0x000000014577F3C0
unsigned char sub_000000014577F3C0(void* pArg1, void* pArg2)
{
    Object_14577F3C0 tLocal2;
    unsigned char nLocal1 = (unsigned char)sub_000000014034CF20(substr(pArg1, &tLocal2, 0, sub_000000014033EFC0(pArg2)), pArg2);
    FreeBuffer(*(Buffer*)(&tLocal2));
    return (unsigned char)nLocal1;
}

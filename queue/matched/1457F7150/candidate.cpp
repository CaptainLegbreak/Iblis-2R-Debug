// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1457F7150;
struct Object_1457F7150
{
    long long _unk0x00[5];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
bool sub_000000014034CF20(void*, void*);   // 0x000000014034CF20
void* substr(void*, void*, void*, void*);   // 0x000000014039A230

// 0x00000001457F7150
bool sub_00000001457F7150(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_000000014033EFC0(pArg1);
    Object_1457F7150 tLocal3;
    unsigned char nLocal2 = (unsigned char)sub_000000014034CF20(substr(pArg1, &tLocal3, (void*)((char*)pLocal1 - (char*)sub_000000014033EFC0(pArg2)), (void*)0xFFFFFFFFFFFFFFFFULL), pArg2);
    FreeBuffer(*(Buffer*)(&tLocal3));
    return *(bool*)&nLocal2;
}

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1431F34A0;
struct Object_1431F34A0_1;
struct Object_1431F34A0
{
    long long _unk0x00[5];
};
struct Object_1431F34A0_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0

// 0x00000001431F34A0
void* sub_00000001431F34A0(Object_1431F34A0_1* pArg1, void* pArg2, int nArg3)
{
    Object_1431F34A0 tLocal1;
    InlineString16(&tLocal1);
    void* pLocal2 = (void*)((long long*)pArg1->p00)[nArg3];
    sub_00000001404109E0(&tLocal1, (void*)"%dx%d -- %s", *(int*)((char*)&pLocal2 + 0), *(int*)((char*)&pLocal2 + 4), (void*)((long long*)pArg1->p08)[nArg3]);
    sub_0000000140335390(pArg2, &tLocal1);
    FreeBuffer(*(Buffer*)(&tLocal1));
    return pArg2;
}

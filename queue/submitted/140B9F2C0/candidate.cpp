// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B9F2C0;
struct Object_140B9F2C0
{
    void* _unk0x00[2];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140B9FD30(void*);   // 0x0000000140B9FD30
void* sub_0000000140BA0600(void*);   // 0x0000000140BA0600
void* sub_0000000140BA0D50(void*);   // 0x0000000140BA0D50
void* sub_0000000140BA1350(void*);   // 0x0000000140BA1350

// 0x0000000140B9F2C0
void* sub_0000000140B9F2C0(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_0000000140335550((void*)16, sub_0000000140BA0600(sub_0000000140B9FD30(pArg3)));
    *(Object_140B9F2C0*)pLocal1 = *(Object_140B9F2C0*)sub_0000000140BA0D50(sub_0000000140BA1350(pArg4));
    return pArg3;
}

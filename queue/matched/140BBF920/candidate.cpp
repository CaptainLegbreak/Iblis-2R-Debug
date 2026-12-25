// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140BBF920;
struct Object_140BBF920_1;
struct Object_140BBF920_2;
struct Object_140BBF920
{
    Object_140BBF920_2* p00;            // 0x00
    void* p08;                          // 0x08
};
struct Object_140BBF920_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140BBF920_2
{
    Object_140BBF920_1* p00;            // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_000000014035C5D0(void*);   // 0x000000014035C5D0
void* sub_0000000140BBF660(void*, void*);   // 0x0000000140BBF660
void* sub_0000000140BC0230(void*);   // 0x0000000140BC0230

// 0x0000000140BBF920
void sub_0000000140BBF920(Object_140BBF920* pArg1, void* pArg2)
{
    sub_000000014035C5D0(pArg1);
    void* pLocal1 = pArg1->p00;
    void* pLocal2 = pArg1->p00->p00->p08;
    void* pLocal3 = ((void* (*)(void*, int, int))pLocal2)(pLocal1, 256, 8);
    void* pLocal4 = sub_0000000140335550((void*)256, pLocal3);
    void* pLocal5 = sub_0000000140BC0230(pArg2);
    pArg1->p08 = sub_0000000140BBF660(pLocal4, pLocal5);
}

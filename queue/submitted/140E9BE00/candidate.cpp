// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140E9BE00;
struct Object_140E9BE00
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140E9BBF0(void*);   // 0x0000000140E9BBF0
void sub_0000000140E9BF10(void*, void*);   // 0x0000000140E9BF10

// 0x0000000140E9BE00
void* sub_0000000140E9BE00(Object_140E9BE00* pArg1, void* pArg2)
{
    pArg1->n08 = 1;
    void* pLocal1 = sub_0000000140335550((void*)8, &pArg1->n00);
    void* pLocal2 = sub_0000000140E9BBF0(pArg2);
    sub_0000000140E9BF10(pLocal1, pLocal2);
    return pArg1;
}

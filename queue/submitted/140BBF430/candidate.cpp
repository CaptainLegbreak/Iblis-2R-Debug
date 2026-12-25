// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140BBF430;
struct Object_140BBF430_1;
struct Object_140BBF430
{
    void* p00;                          // 0x00
};
struct Object_140BBF430_1
{
    void* _unk0x00[2];
};

void* sub_0000000140347B20(void*);   // 0x0000000140347B20
void* sub_0000000140BC04B0(void*, void*);   // 0x0000000140BC04B0

// 0x0000000140BBF430
void* sub_0000000140BBF430(Object_140BBF430* pArg1, void* pArg2, void* pArg3)
{
    Object_140BBF430_1 tLocal1;
    pArg1->p00 = sub_0000000140347B20(sub_0000000140BC04B0(&tLocal1, pArg2));
    return pArg1;
}

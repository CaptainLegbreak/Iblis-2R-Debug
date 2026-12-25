// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B31770;
struct Object_140B31770_1;
struct Object_140B31770
{
    void* p00;                          // 0x00
};
struct Object_140B31770_1
{
    void* p00;                          // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140B31FD0(void*);   // 0x0000000140B31FD0
void* sub_0000000140B32B10(void*);   // 0x0000000140B32B10
void* sub_0000000140B33840(void*);   // 0x0000000140B33840
// iblis: differs the result is used here

// 0x0000000140B31770
void* sub_0000000140B31770(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4)
{
    Object_140B31770* pLocal1 = (Object_140B31770*)sub_0000000140335550((void*)8, sub_0000000140B32B10(sub_0000000140B31FD0(pArg3)));
    pLocal1->p00 = ((Object_140B31770_1*)sub_0000000140B33840(pArg4))->p00;
    return pArg3;
}

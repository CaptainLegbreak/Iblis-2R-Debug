// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403558F0;
struct Object_1403558F0
{
    Object_1403558F0(void*);   // 0x00000001403558F0
    Object_1403558F0(const Object_1403558F0&);
    void* _unk0x00[39];
};

void sub_0000000142FAEFA0(void*, Object_1403558F0, int, int);   // 0x0000000142FAEFA0
// iblis: differs an object is passed by value

// 0x0000000142FAEF20
void* sub_0000000142FAEF20(void* pArg1, void* pArg2, int nArg3)
{
    sub_0000000142FAEFA0(pArg1, Object_1403558F0(pArg2), 0, nArg3);
    return pArg1;
}

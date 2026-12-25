// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143344EB0;
struct Object_143344EB0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

void* sub_0000000143309E90(void*, int);   // 0x0000000143309E90

// 0x0000000143344EB0
void sub_0000000143344EB0(void* pArg1, void* pArg2)
{
    Object_143344EB0* pLocal1 = (Object_143344EB0*)sub_0000000143309E90((char*)pArg1 - 32, 47);
    pLocal1->p10 = pArg2;
}

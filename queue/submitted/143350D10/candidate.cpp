// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143350D10;
struct Object_143350D10_1;
struct Object_143350D10_2;
struct Object_143350D10_2
{
    void* _unk0x00[2];
};
struct Object_143350D10_1
{
    void* _unk0x00[2];
};
struct Object_143350D10
{
    void* _unk0x00[2];
};

void* sub_0000000143323F50(void*, void*, void*);   // 0x0000000143323F50
void* sub_0000000143350A10(void*, void*, void*, void*);   // 0x0000000143350A10
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143350D10
void* sub_0000000143350D10(void* pArg1, void* pArg2, Object_143350D10_2* pArg3)
{
    Object_143350D10 tLocal1;
    Object_143350D10_1 tLocal2;
    tLocal2 = *(Object_143350D10_1*)sub_0000000143323F50(pArg3, &tLocal1, (void*)1);
    Object_143350D10_2 tLocal3;
    tLocal3 = *pArg3;
    sub_0000000143350A10(pArg1, pArg2, &tLocal3, &tLocal2);
    return pArg2;
}

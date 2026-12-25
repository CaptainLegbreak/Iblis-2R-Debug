// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145804FD0;
struct Object_145804FD0_1;
struct Object_145804FD0_2;
struct Object_145804FD0
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Object_145804FD0_1
{
    void* p00;                          // 0x00
};
struct Object_145804FD0_2
{
    long long _unk0x00[1];
};

void sub_0000000143D83430(void*, void*);   // 0x0000000143D83430

// 0x0000000145804FD0
void* sub_0000000145804FD0(Object_145804FD0* pArg1, Object_145804FD0_1* pArg2, void* pArg3)
{
    sub_0000000143D83430(pArg1, pArg3);
    *(Object_145804FD0_2*)&pArg1->p28 = *(Object_145804FD0_2*)&pArg2->p00;
    return pArg1;
}

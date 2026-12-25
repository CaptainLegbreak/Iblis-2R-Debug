// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140672D40;
struct Object_140672D40_1;
struct Object_140678350_Arg4;
struct Object_140678350_Arg4
{
    char _unk0x00[0x10];
};
struct Object_140672D40_1
{
    void* _unk0x00[2];
};
struct Object_140672D40
{
    void* _unk0x00[2];
};

void* sub_0000000140678350(void*, int, int, Object_140678350_Arg4);   // 0x0000000140678350
int sub_000000014068C780();   // 0x000000014068C780
void* sub_000000014068C840(void*);   // 0x000000014068C840
int sub_000000014068C960();   // 0x000000014068C960

// 0x0000000140672D40
void* sub_0000000140672D40(void* pArg1)
{
    int nLocal1 = sub_000000014068C960();
    int nLocal2 = sub_000000014068C780();
    Object_140672D40 tLocal3;
    Object_140672D40_1 tLocal4;
    tLocal4 = *(Object_140672D40_1*)sub_000000014068C840(&tLocal3);
    Object_140672D40_1 tLocal5;
    tLocal5 = tLocal4;
    sub_0000000140678350(pArg1, nLocal1, nLocal2, *(Object_140678350_Arg4*)(&tLocal5));
    return pArg1;
}

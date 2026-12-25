// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000145157200_Arg;
struct Object_145315100;
struct Object_145315100_1;
struct Object_145318950_This;
struct Object_145318950_This
{
    float sub_0000000145318950(sub_0000000145157200_Arg, unsigned char);   // 0x0000000145318950
    char _unk0x00[0x8];
};
struct sub_0000000145157200_Arg
{
    sub_0000000145157200_Arg(void*);   // 0x0000000145157200
    sub_0000000145157200_Arg(const sub_0000000145157200_Arg&);
    char _unk0x00[0x38];
};
struct Object_145315100_1
{
    char _unk0x00[0x38];
};
struct Object_145315100
{
    char _unk0x00[0xC8];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x6F];
    unsigned char n138;                     // 0x138
};

float sub_0000000145157E50(void*);   // 0x0000000145157E50
void* sub_000000014515E960(void*, int, unsigned short);   // 0x000000014515E960
void* sub_000000014524FF30(void*, void*);   // 0x000000014524FF30
bool sub_00000001453182F0(void*);   // 0x00000001453182F0
bool sub_000000014531B010(void*);   // 0x000000014531B010

// 0x0000000145315100
void sub_0000000145315100(Object_145315100* pArg1, int nArg2, unsigned short nArg3)
{
    if (nArg2 == 0 || (unsigned int)nArg3 < 0x400)
        return;
    bool bLocal1 = sub_000000014531B010(&pArg1->n138);
    Object_145315100_1 tLocal2;
    sub_000000014515E960(&tLocal2, nArg2, nArg3);
    void* pLocal3 = &pArg1->n138;
    int* pLocal4 = (int*)sub_000000014524FF30(pLocal3, &tLocal2);
    ++*pLocal4;
    if (sub_00000001453182F0(&pArg1->nC8))
        ((Object_145318950_This*)(&pArg1->nC8))->sub_0000000145318950(sub_0000000145157200_Arg(&tLocal2), bLocal1);
    sub_0000000145157E50(&tLocal2);
}

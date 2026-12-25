// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140505310;
struct Object_145363090;
struct Object_145363090_1;
struct Object_145363090_2;
struct Object_145363BC0;
struct Object_145363090_2
{
    void* _unk0x00[4];
};
struct Object_145363090_1
{
    void* _unk0x00[3];
};
struct Object_145363090
{
    char _unk0x00[0x78];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x2F];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x17];
    unsigned char nC0;                      // 0xC0
};
struct Object_140505310
{
    void* operator=(void*);   // 0x0000000140505310
};

void sub_00000001403871B0(void*);   // 0x00000001403871B0
void sub_000000014535B580(void*);   // 0x000000014535B580
bool sub_00000001453637B0(void*, void*, void*);   // 0x00000001453637B0
bool sub_0000000145363910(void*, void*, void*);   // 0x0000000145363910
bool sub_0000000145363A70(void*, void*, void*);   // 0x0000000145363A70
void* sub_0000000145363BC0(void*, void*, Object_145363BC0*);   // 0x0000000145363BC0
bool sub_0000000145363C80(void*, void*, void*);   // 0x0000000145363C80
void* sub_0000000145363E00(void*, void*, void*);   // 0x0000000145363E00
void* ReadSubjectNameAlternatives(void*, void*, void*);   // 0x0000000145363F80
void* sub_0000000145365CA0(void*, void*);   // 0x0000000145365CA0

// 0x0000000145363090
bool sub_0000000145363090(void* pArg1, Object_145363BC0* pArg2, Object_145363090* pArg3)
{
    if (!sub_00000001453637B0(pArg1, pArg2, pArg3))
        return false;
    if (!sub_0000000145363910(pArg1, pArg2, pArg3))
        return false;
    if (!sub_0000000145363A70(pArg1, pArg2, pArg3))
        return false;
    if (!sub_0000000145363C80(pArg1, pArg2, pArg3))
        return false;
    Object_145363090_1 tLocal1;
    ((Object_140505310*)(&pArg3->n78))->operator=(sub_0000000145363BC0(pArg1, &tLocal1, pArg2));
    sub_00000001403871B0(&tLocal1);
    Object_145363090_2 tLocal2;
    ((Object_140505310*)(&pArg3->nA8))->operator=(sub_0000000145363E00(pArg1, &tLocal2, pArg2));
    sub_00000001403871B0(&tLocal2);
    void* pLocal3;
    sub_0000000145365CA0(&pArg3->nC0, ReadSubjectNameAlternatives(pArg1, &pLocal3, pArg2));
    sub_000000014535B580(&pLocal3);
    return true;
}

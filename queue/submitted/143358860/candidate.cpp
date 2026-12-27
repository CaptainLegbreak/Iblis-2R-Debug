// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_143358860;
struct Object_143358860_1;
struct Object_143358860_2;
struct Object_143358860_2
{
    void* _unk0x00[2];
};
struct Object_143358860_1
{
    void* _unk0x00[3];
};
struct Object_143358860
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_14101D360
{
    void* p00;                              // 0x00
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void* sub_0000000143364100(void*, void*, void*);   // 0x0000000143364100
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014336E8A0(void*, void*);   // 0x000000014336E8A0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000143376E40(void*, void*);   // 0x0000000143376E40
void* sub_0000000143378710(void*, void*, void*);   // 0x0000000143378710
void sub_000000014337EDE0(void*);   // 0x000000014337EDE0
void sub_0000000143391980(void*);   // 0x0000000143391980

// 0x0000000143358860
void* sub_0000000143358860(Object_143358860* pArg1, Object_14101D360* pArg2, void* desc, void** outCmdList)
{
    Object_143358860* pLocal1 = pArg1;
    void* cmdList = sub_000000014336E8A0(pArg1->p10, &pLocal1);
    Object_143358860_1 guard;
    Object_143358860_2 tLocal4;
    sub_0000000143376E40(&guard, sub_0000000143378710(&tLocal4, pArg1, &cmdList));
    void* r;
    sub_0000000143364100(cmdList, &r, desc);
    if (!sub_000000014101F7F0((unsigned char*)(&r)))
    {
        pArg2->p00 = r;
        sub_000000014337EDE0(&guard);
        return pArg2;
    }
    *outCmdList = cmdList;
    sub_0000000143391980(&guard);
    sub_000000014101D360(pArg2, 0);
    sub_000000014337EDE0(&guard);
    return pArg2;
}

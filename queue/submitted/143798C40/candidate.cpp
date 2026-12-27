// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143798C40;
struct Object_143798C40_1;
struct Object_143798C40_1
{
    void* _unk0x00[5];
};
struct Object_143798C40
{
    char _unk0x00[0x28];
};

void* bcToDateTime(void*, void*, int);   // 0x0000000143798610
// iblis: differs the types here are placeholders, and the code is the same
void* bcToSystemTime(void*);   // 0x00000001437989A0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000143798C40
void* sub_0000000143798C40(Object_143798C40* pArg1, void* dt, int tzOffset)
{
    void* t = bcToSystemTime(dt);
    Object_143798C40 tLocal2;
    Object_143798C40_1 tLocal3;
    tLocal2 = *(Object_143798C40*)bcToDateTime(&tLocal3, t, tzOffset);
    *pArg1 = tLocal2;
    return pArg1;
}

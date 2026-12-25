// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1438410B0;
struct Object_1438410B0
{
    void* _unk0x00[2];
};

void* sub_00000001431F0860(void*, void*);   // 0x00000001431F0860
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001431F19C0(void*);   // 0x00000001431F19C0
void sub_000000014383FCA0(void*, void*, void*);   // 0x000000014383FCA0

// 0x00000001438410B0
void sub_00000001438410B0(void* pArg1, int nArg2)
{
    Object_1438410B0 tLocal1;
    sub_000000014383FCA0(pArg1, (void*)"chunkCount", sub_00000001431F0860(&tLocal1, &nArg2));
    sub_00000001431F19C0(&tLocal1);
}

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431F5DF0;
struct Object_1431F5DF0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

void* sub_00000001431F0BD0(void*, void*, void*);   // 0x00000001431F0BD0
void* sub_00000001431F40F0(void*);   // 0x00000001431F40F0

// 0x00000001431F5DF0
void* sub_00000001431F5DF0(void* pArg1, void* pArg2)
{
    Object_1431F5DF0* pLocal1 = (Object_1431F5DF0*)sub_00000001431F40F0(pArg1);
    sub_00000001431F0BD0(pArg2, pLocal1->p08, pLocal1);
    return pArg2;
}

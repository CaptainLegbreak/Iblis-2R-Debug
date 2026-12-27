// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14351D2B0;
struct Object_14351D2B0_1;
struct Object_14351D2B0
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_14351D2B0_1
{
    void* p00;                          // 0x00
};
struct Interface_14351D2B0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual int vf3();
};

void* sub_00000001434FA650(void*);   // 0x00000001434FA650
// iblis: differs the types here are placeholders, and the code is the same

namespace IOStreamUnit { bool GetFileSize(Object_14351D2B0* pArg1, Object_14351D2B0_1* fileSize); }

// 0x000000014351D2B0
bool IOStreamUnit::GetFileSize(Object_14351D2B0* pArg1, Object_14351D2B0_1* fileSize)
{
    void* seeker = sub_00000001434FA650(&pArg1->n18);
    fileSize->p00 = (void*)(unsigned long long)(unsigned int)((Interface_14351D2B0*)seeker)->vf3();
    return true;
}

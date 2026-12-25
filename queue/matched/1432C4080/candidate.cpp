// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432C3580;
struct Interface_1432C4080
{
    virtual void vf0();
    virtual void* vf1(int, int);
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001432C3580(Object_1432C3580*, void**);   // 0x00000001432C3580

// 0x00000001432C4080
void* sub_00000001432C4080(void* pArg1, void* pArg2)
{
    void* pLocal1 = ((Interface_1432C4080*)pArg1)->vf1(952, 8);
    void* pLocal2 = sub_0000000140335550((void*)952, pLocal1);
    return sub_00000001432C3580((Object_1432C3580*)pLocal2, (void**)pArg2);
}

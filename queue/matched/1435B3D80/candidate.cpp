// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435ECAA0;
struct Interface_1435B3D80
{
    virtual void vf0();
    virtual void* vf1(int, int);
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001435ECAA0(Object_1435ECAA0*, void*);   // 0x00000001435ECAA0

// 0x00000001435B3D80
void* sub_00000001435B3D80(void* pArg1, void* pArg2)
{
    void* pLocal1 = ((Interface_1435B3D80*)pArg1)->vf1(72, 8);
    void* pLocal2 = sub_0000000140335550((void*)72, pLocal1);
    return sub_00000001435ECAA0((Object_1435ECAA0*)pLocal2, pArg2);
}

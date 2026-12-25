// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14587B0D0;
struct Object_14587B0D0
{
    void* _unk0x00[5];
};
struct Interface_14587B0D0
{
    virtual void* vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*);
};

void sub_00000001458794A0(void*, void*);   // 0x00000001458794A0
void sub_0000000145879810(void*, void*, void*);   // 0x0000000145879810
void sub_0000000145879C60(void*);   // 0x0000000145879C60
void* data(void*);   // 0x000000014587AC60

// 0x000000014587B0D0
void* sub_000000014587B0D0(void* pArg1, void* pArg2)
{
    int nLocal2;
    Object_14587B0D0 tLocal1;
    sub_0000000145879810(&tLocal1, ((Interface_14587B0D0*)pArg1)->vf0(), &nLocal2);
    ((Interface_14587B0D0*)pArg1)->vf3(data(&tLocal1));
    sub_00000001458794A0(pArg2, &tLocal1);
    sub_0000000145879C60(&tLocal1);
    return pArg2;
}

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384120;
struct Object_140384120_1;
struct Object_143506140;
struct Object_143506140_1;
struct Object_143506140
{
    void* _unk0x00[2];
};
struct Object_143506140_1
{
    char _unk0x00[0x88];
    void* p88;                          // 0x88
};
struct Interface_143506140
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*, void*);
};

void* Handle_141293D00(Object_140384120*, Object_140384120_1*);   // 0x0000000140384120

// 0x0000000143506140
void* sub_0000000143506140(Object_143506140_1* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = 0;
    Object_143506140 tLocal3;
    void* pLocal2 = &tLocal3;
    ((Interface_143506140*)pArg1->p88)->vf4(pArg2, Handle_141293D00((Object_140384120*)pLocal2, (Object_140384120_1*)pArg3));
    nLocal1 |= 1;
    return pArg2;
}

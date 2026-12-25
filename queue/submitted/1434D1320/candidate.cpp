// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384120;
struct Object_140384120_1;
struct Object_1434D1320;
struct Object_140384120
{
    Object_140384120(Object_140384120_1*);   // 0x0000000140384120
    Object_140384120(const Object_140384120&);
    void* _unk0x00[3];
};
struct Object_1434D1320
{
    void* _unk0x00[2];
};
struct Interface_1434D1320
{
    virtual void vf0();
    virtual void vf1(void*);
};

void* Handle_141293D00(Object_140384120*, Object_140384120_1*);   // 0x0000000140384120
void* sub_00000001434D15A0(Object_140384120);   // 0x00000001434D15A0
// iblis: differs an object is passed by value

// 0x00000001434D1320
void sub_00000001434D1320(void* pArg1, void* pArg2)
{
    if (pArg2)
    {
        Object_1434D1320 tLocal2;
        void* pLocal1 = &tLocal2;
        ((Interface_1434D1320*)pArg2)->vf1(Handle_141293D00((Object_140384120*)pLocal1, (Object_140384120_1*)pArg1));
        return;
    }
    else
    {
        sub_00000001434D15A0(Object_140384120((Object_140384120_1*)pArg1));
    }
}

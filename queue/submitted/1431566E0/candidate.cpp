// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Interface_1431566E0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8(void*);
};

void* sub_00000001413AF190();   // 0x00000001413AF190
void* sub_0000000142CA8E80(void*);   // 0x0000000142CA8E80
void* sub_0000000142DE7E90(void*, void*);   // 0x0000000142DE7E90
void* sub_0000000142DE8F50(void*);   // 0x0000000142DE8F50
void* sub_0000000143159BB0(void*);   // 0x0000000143159BB0

// 0x00000001431566E0
void sub_00000001431566E0(void* pArg1)
{
    void* pLocal1 = sub_0000000143159BB0(sub_00000001413AF190());
    void* pLocal2 = sub_0000000142DE7E90(pLocal1, 0);
    void* pLocal3 = sub_0000000142CA8E80(sub_0000000142DE8F50(pLocal2));
    ((Interface_1431566E0*)pLocal3)->vf8(pArg1);
}

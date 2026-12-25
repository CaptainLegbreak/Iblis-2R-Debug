// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143E13E80;
struct Object_143E13E80
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Interface_143E13E80
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*);
};


namespace D2GameVersionService {
// 0x0000000143E13E80
void AddEventCallback(Object_143E13E80* pArg1, void* pArg2)
{
    ((Interface_143E13E80*)pArg1->p08)->vf2(pArg2);
}
}

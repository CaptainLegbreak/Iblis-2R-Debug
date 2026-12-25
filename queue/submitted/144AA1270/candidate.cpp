// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Interface_144AA1270
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual int vf8();
    virtual void vf9();
    virtual void vf10(void*);
};

void* sub_000000014033AC50(void*, void*);   // 0x000000014033AC50
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void sub_0000000140480ED0(void*, void*, unsigned char);   // 0x0000000140480ED0
void* sub_0000000144AA45B0(void*);   // 0x0000000144AA45B0

// 0x0000000144AA1270
void sub_0000000144AA1270(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000144AA45B0(pArg1);
    sub_0000000140480ED0(pLocal1, (void*)(long long)((Interface_144AA1270*)pArg2)->vf8(), 0);
    if (!sub_00000001403975D0(pLocal1))
    {
        ((Interface_144AA1270*)pArg2)->vf10(sub_000000014033AC50(pLocal1, 0));
    }
}

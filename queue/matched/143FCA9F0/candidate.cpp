// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

enum class E8 : unsigned char {};
struct Object_1406461D0;
struct Object_143FCDB80;
struct Object_143FD0C70;
struct Object_143FD2430;
struct Object_143FCA9F0;
struct Object_143FCA9F0_1;
struct Object_143FCA9F0_2;
struct Object_143FCDB80
{
    Object_143FCDB80(Object_143FCA9F0_2);   // 0x0000000143FCDB80
    Object_143FCDB80(const Object_143FCDB80&);
    void* _unk0x00[6];
};
struct Object_143FCA9F0
{
    char _unk0x00[0x28];
    E8 n28;                             // 0x28
    char _unk0x29[0x7];
    void* p30;                          // 0x30
    void* p38;                          // 0x38
};
struct Object_143FCA9F0_1
{
    void* _unk0x00[3];
};
struct Object_143FCA9F0_2
{
    void* _unk0x00[3];
};
struct Interface_143FCA9F0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(unsigned char);
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15(Object_143FCDB80);
};
struct Interface_143FCA9F0_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(unsigned char);
};

bool sub_00000001406461D0(Object_1406461D0*);   // 0x00000001406461D0
bool sub_0000000143F20A80(void*);   // 0x0000000143F20A80
bool sub_0000000143F20AA0(void*);   // 0x0000000143F20AA0
bool sub_0000000143F25430(void*);   // 0x0000000143F25430
void* sub_0000000143FD0C70(Object_143FD0C70*, unsigned char*, unsigned char*, unsigned char*, unsigned char*, void**, unsigned char*);   // 0x0000000143FD0C70
bool sub_0000000143FD2430(Object_143FD2430*);   // 0x0000000143FD2430

// 0x0000000143FCA9F0
void sub_0000000143FCA9F0(Object_143FCA9F0* pArg1, E8 nArg2, unsigned char nArg3, void* pArg4)
{
    if (nArg2 == pArg1->n28 || !pArg1->p38)
    {
        return;
    }
    unsigned char nLocal1 = (unsigned char)pArg1->n28;
    pArg1->n28 = (E8)(unsigned char)nArg2;
    unsigned char nLocal2 = pArg1->n28 != (E8)2 ? 1 : 0;
    unsigned char nLocal3 = pArg1->n28 == (E8)2 || *(E8*)&nLocal1 == (E8)2 ? 1 : 0;
    unsigned char nLocal4 = (E8)(unsigned char)sub_0000000143F20AA0(pArg1) == (E8)1 && sub_0000000143F25430(pArg1) && sub_00000001406461D0((Object_1406461D0*)pArg1->p38) ? 1 : 0;
    unsigned char nLocal5 = (unsigned char)pArg1->n28;
    Object_143FCA9F0_1 tLocal6;
    sub_0000000143FD0C70((Object_143FD0C70*)(&tLocal6), &nLocal2, &nLocal3, &nLocal5, &nLocal4, &pArg4, &nLocal1);
    ((Interface_143FCA9F0*)pArg1)->vf15(Object_143FCDB80(*(Object_143FCA9F0_2*)(&tLocal6)));
    if (pArg1->p30)
    {
        if ((E8)(unsigned char)sub_0000000143F20A80(pArg1->p30) == (E8)2)
        {
            ((Interface_143FCA9F0*)pArg1)->vf3((unsigned char)sub_0000000143FD2430((Object_143FD2430*)pArg1));
        }
        if (nArg3)
        {
            ((Interface_143FCA9F0_1*)pArg1->p30)->vf4(1);
        }
        return;
    }
    ((Interface_143FCA9F0*)pArg1)->vf3((unsigned char)sub_0000000143FD2430((Object_143FD2430*)pArg1));
}
